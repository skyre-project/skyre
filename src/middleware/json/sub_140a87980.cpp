// name: Json::Path::make  // src: FO4_PDB (order: between 140a877b0 and 140a87f50; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 132, here 121)

namespace {
// Struct_140a87980_it: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a87980_it {
    unsigned char _pad_0[0x10];
    unsigned long long keyLength;           // 10  src: GUESS (medium)
    unsigned long long keyCapacity;           // 18  src: GUESS (medium)
    unsigned int index;                 // 20  src: GUESS (medium)
    int kind;                          // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a87980_it) == 0x28, "Struct_140a87980_it layout");
}

namespace {
// Struct_140a87980_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a87980_a1 {
    void* argsBegin;                        // 00  src: GUESS (medium)
    void* argsEnd;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a87980_a1) == 0x10, "Struct_140a87980_a1 layout");
}
extern "C" void* Json_Value_at_7d610(void* a, unsigned int id);  // 140a7d610
extern "C" void* Json_Value_resolveReference_8e340(void* a, void* d, void* e);  // 140a8e340

extern "C" __int64** sub_140a87980(Struct_140a87980_a1* path /* src: GUESS (high) */, void* acc) {
    Struct_140a87980_it* it = (Struct_140a87980_it*)path->argsBegin;
    if ((char*)it != (char*)path->argsEnd) {
        do {
            int kind = it->kind;
            if (kind == 1) {
                acc = Json_Value_at_7d610(acc, it->index);
            } else if (kind == 2) {
                char* d = (char*)it;
                if (it->keyCapacity >= 0x10)
                    d = *(char**)it;
                acc = Json_Value_resolveReference_8e340(acc, d, d + it->keyLength);
            }
            ++it;
        } while ((char*)it != (char*)path->argsEnd);
    }
    return (__int64**)acc;
}
