#include <iostream>
#include <string>
using namespace std;
int main() {
  string sentence, word;
  cout << "Enter sentence: ";
  getline(cin, sentence);
  cout << "Enter word to search: ";
  getline(cin, word);
  bool found = false;
  for (int i = 0; i < sentence.length(); i++) {
    bool match = true;
    for (int j = 0; j < word.length(); j++) {
      if (i + j >= sentence.length() || sentence[i + j] != word[j]) {
        match = false;
        break;
      }
    }
    if (match == true) {
      found = true;
      break;
    }
  }
  if (found) {
    cout << "Word exists in the sentence.";
  } else {
    cout << "Word NOT found.";
  }

  return 0;
}
