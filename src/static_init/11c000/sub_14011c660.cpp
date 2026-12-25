// name: CharCompareNoCase  // src: GUESS (confidence: medium) (lowercases both chars via tolower and compares them; a1 is unused, so it is a free helper)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14011c660: case-insensitive comparison of two chars (tolower(a2) == tolower(a3)).
struct Opaque_14011c660_a1;
extern "C" __declspec(dllimport) int tolower(int);

extern "C" bool sub_14011c660(Opaque_14011c660_a1* unusedArg /* src: GUESS (low) */, char charA /* src: GUESS (medium) */, char charB /* src: GUESS (medium) */) {
    int wideB = charB;
    int lowerA = tolower(charA);
    return lowerA == tolower(wideB);
}
