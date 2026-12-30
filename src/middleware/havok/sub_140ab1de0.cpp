// name: hkClass::getDefault  // src: FO4_PDB (order: between 140ab1d80 and 140ab1e10; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 60, here 37)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ab1de0: forwards to sub_140ab23c0; returns *out on zero status, else 0
extern "C" int hkClass_retrieveMember(void* self, void* memberIndex, long long* out, char* flag);  // 140ab23c0

struct Opaque_140ab1de0_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140ab1de0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140ab1de0(Opaque_140ab1de0_a1* object /* src: GUESS (low) */, Opaque_140ab1de0_a2* memberIndex) {
    long long defaultOut;
    union {
        char flagOut;
        char v6_room[0x8];
    };  // stackobj: retail rsp0+0x20 next 0x8 room 0x8; sub_140ab23c0 touches 0x8 through it
    int notFound = hkClass_retrieveMember(object, memberIndex, &defaultOut, &flagOut);
    long long result = 0;
    if (!notFound)
        return defaultOut;
    return result;
}
