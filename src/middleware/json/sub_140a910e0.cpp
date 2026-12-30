// name: Json::valueToString  // src: FO4_PDB (order: between 140a8ff20 and 140a91120; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 34, here 26)
// sub_140a910e0: forwards (a1, sign-extended a2) to sub_140a91220 and returns a1.
extern "C" void Json_valueToString_91220(void*, long long);  // 140a91220

extern "C" void* sub_140a910e0(void* result /* src: GUESS (high) */, int number /* src: GUESS (high) */) {
    Json_valueToString_91220(result, (long long)number);
    return result;
}
