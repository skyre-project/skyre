// name: DecalCaster::DecalCaster  // src: LE_MAP (??0DecalCaster@@QAE@MI@Z, matched by call graph: the one unmatched caller of a matched callee)
// sub_14105dbf0 -- hkpAllCdPointCollector ctor: vtable, inline buffer (+0x20, cap 8 | autoflag), early-out distance, then base init 14105e320.

namespace {
// Struct_body_a0: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_body_a0 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    char* unk10;                        // 10
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned char unk20[0x200];  // +20
    void* unk220;  // 220
};
}
extern "C" void DecalCaster_Init(void*, float, void*);  // 14105e320
extern "C" char vtbl_141867190[];
static void* body(char* self, float a2, void* a3) {
    *(void**)self = vtbl_141867190;
    ((Struct_body_a0*)self)->unk10 = (char*)&((Struct_body_a0*)self)->unk20[0];
    *(unsigned*)&((Struct_body_a0*)self)->unk1C = 0x80000008u;
    *(unsigned*)&((Struct_body_a0*)self)->unk18 = 0;
    *(unsigned*)&((Struct_body_a0*)self)->unk08 = 0x7f7fffeeu;
    ((Struct_body_a0*)self)->unk220 = 0;
    DecalCaster_Init(self, a2, a3);  // retail 0x14105dc32: xmm1/r8 = this function's args, untouched
    return self;
}
extern "C" void* sub_14105dbf0(char* self, float lifetime /* src: GUESS (medium) */, void* extraArg /* src: GUESS (low) */) {
    try {
        return body(self, lifetime, extraArg);
    } catch (...) { throw; }
}
