// name: hkpAllCdPointCollector::hkpAllCdPointCollector_1403ff530  // src: EXE (constructor, RTTI: sets the vtable of hkpAllCdPointCollector)
// sub_1403ff530 -- hkpAllCdPointCollector constructor (inline array header, then reset call).

namespace {
// Struct_1403ff530_self: a record only this function uses, as far as it is known; src: SHAPE (the class is hkpAllCdPointCollector, field names from there)
struct Struct_1403ff530_self {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    char* hits;                        // 10
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned char unk20[0x200];         // 20  src: SHAPE (embedded object: address only)
    long long unk220;                   // 220
};
static_assert(sizeof(Struct_1403ff530_self) == 0x228, "Struct_1403ff530_self layout");
}
extern "C" char vtbl_141867190[];
extern "C" void bhkCharacterPointCollector_CreateSpherePhantom(void*, float, int);  // 1403ff650
extern "C" void* sub_1403ff530(Struct_1403ff530_self* self, float radius /* src: GUESS (medium) */, int filterInfo /* src: GUESS (medium) */) {
    self->unk00 = vtbl_141867190;
    self->hits = (char*)&self->unk20;
    self->unk1C = 0x80000008;
    self->unk18 = 0;
    self->unk08 = 0x7f7fffee;
    self->unk220 = 0;
    try {
        bhkCharacterPointCollector_CreateSpherePhantom(self, radius, filterInfo);
    } catch (...) { throw; }
    return self;
}
