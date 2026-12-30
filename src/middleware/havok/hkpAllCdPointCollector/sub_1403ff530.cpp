// name: hkpAllCdPointCollector::hkpAllCdPointCollector_1403ff530  // src: EXE (constructor, RTTI: sets the vtable of hkpAllCdPointCollector)
// sub_1403ff530 -- hkpAllCdPointCollector constructor (inline array header, then reset call).

namespace {
// Struct_1403ff530_self: a record only this function uses, as far as it is known; src: SHAPE (the class is hkpAllCdPointCollector, field names from there)
struct Struct_1403ff530_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int earlyOutDistance;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    char* hits;                        // 10
    unsigned int hitCount;                 // 18  src: GUESS (medium)
    unsigned int capacityAndFlags;                 // 1C  src: GUESS (medium)
    unsigned char inlineHits[0x200];         // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long unk220;                   // 220
};
static_assert(sizeof(Struct_1403ff530_self) == 0x228, "Struct_1403ff530_self layout");
}
extern "C" char vtbl_141867190[];
extern "C" void bhkCharacterPointCollector_CreateSpherePhantom(void*, float, int);  // 1403ff650
extern "C" void* sub_1403ff530(Struct_1403ff530_self* self, float radius /* src: GUESS (medium) */, int filterInfo /* src: GUESS (medium) */) {
    self->vtbl = vtbl_141867190;
    self->hits = (char*)&self->inlineHits;
    self->capacityAndFlags = 0x80000008;
    self->hitCount = 0;
    self->earlyOutDistance = 0x7f7fffee;
    self->unk220 = 0;
    try {
        bhkCharacterPointCollector_CreateSpherePhantom(self, radius, filterInfo);
    } catch (...) { throw; }
    return self;
}
