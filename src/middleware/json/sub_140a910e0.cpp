// name: Json::valueToString  // src: FO4_PDB (order: between 140a8ff20 and 140a91120; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 34, here 26)
// sub_140a910e0: forwards (a1, sign-extended a2) to sub_140a91220 and returns a1.
extern "C" void Json_valueToString_91220(void*, long long);  // 140a91220

extern "C" void* sub_140a910e0(void* a1, int a2) {
    Json_valueToString_91220(a1, (long long)a2);
    return a1;
}
