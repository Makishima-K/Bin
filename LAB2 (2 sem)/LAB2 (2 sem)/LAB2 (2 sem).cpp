#include <iostream>
#include <string>

using namespace std;
//Structure fields: artist, song name, year. Operation: calculate count of songs in specified period





int main()
{
    cout << 93166%20<< endl; // 6

	int choice;


    while(true)
    {

        FILE* file;

		cout << "Menu:\n";
		cout << "1. Add a song\n";
		cout << "2. Calculate count of songs in a specified period\n";
		cout << "3. Display all songs\n";
        cout << "4. Exit\n";
		cout << "Enter your choice: ";
		cin >> choice;
        cin.ignore();
        if (choice == 1) {
            fopen_s(&file, "songs.txt", "a");
            
            string artist, song_name;
            string year;
            cout << "Enter artist name: ";
            getline(cin, artist);
            cout << "Enter song name: ";
            getline(cin, song_name);
            cout << "Enter year of release: ";
            cin >> year;
            cin.ignore();


			artist = "Artist: " + artist+ "\n"; 
			song_name = "Name: "+ song_name + "\n";
			year = "Year: " + year + "\n";

			fprintf(file,  "%s", artist.c_str());
            fprintf(file, "%s", song_name.c_str());
            fprintf(file, "%s", year.c_str());

			fclose(file); 

        } 

        if (choice == 2) {
            int start_year, end_year;
            cout << "Enter start year: ";
            cin >> start_year;
            cout << "Enter end year: ";
            cin >> end_year;
			int count = 0;
            fopen_s(&file, "songs.txt", "r"); // Open the file in read mode
            if (file) {
                char buffer[255];

                while (fgets(buffer, sizeof(buffer), file)) 
                {

                    string line(buffer);

                    if (line.find("Year: ") == 0) { // Check if the line starts with "Year: "
                    
                        string song_year;

                        song_year = line.substr(6, (line.size()-7));
                       
                        cout << song_year<<endl;
                        int year = stoi(song_year);
                        if (year >= start_year && year <= end_year) {
                            count++;
                        }
                    }

                    


                    
                }
                fclose(file); // Close the file after reading
            } else {
                cout << "Could not open the file." << endl;
            }
			cout << "Count of songs released between " << start_year << " and " << end_year << ": " << count << endl;

        }
        if (choice == 3) {
			fopen_s(&file, "songs.txt", "r"); // Open the file in read mode
            if (file) {
                char buffer[256];
				int i = 0;
                cout << "Songs in the collection:\n";
                while (fgets(buffer, sizeof(buffer), file)) {
                    cout <<  buffer;
                    i++;
                    if (i == 3) {
                        cout << "-----------------------\n";
                        i = 0;
                    }
                    
                }
                fclose(file); // Close the file after reading
            } else {
                cout << "Could not open the file." << endl;
			}
        }
			
        if (choice == 4) {

            break; 
		}

        
	}

	return 0;
}
