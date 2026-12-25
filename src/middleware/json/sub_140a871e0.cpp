// name: Json::Value::isMember  // src: FO4_PDB (order: between 140a871c0 and 140a876b0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 47, here 45)
// Scans the NUL-terminated string a2 and returns whether sub_140a844e0(a1, a2, a2+len) is non-null.
extern "C" void* Json_Value_find(void* a1, const char* a2, const char* end);  // 140a844e0

extern "C" bool sub_140a871e0(void* a1, const char* a2) {
    size_t n = (size_t)-1;
    do {
        ++n;
    } while (a2[n]);
    void* r = Json_Value_find(a1, a2, a2 + n);
    return r != nullptr;
}
