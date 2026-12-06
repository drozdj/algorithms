# log

<!-- TODO -->
- why does the following code work for parsing word by word through a string 
where space is the delimiter?

```cpp

string inp = "bish bash bosh";
vector<string> words;
string word;

istringstream iss(inp);

while (iss >> word) {             // extracts one whitespace-delimited token at a time
  words.push_back(word);
}

for (const auto& w : words) {
  std::cout << w << '\n';       // bish, bash, bosh}
}
```