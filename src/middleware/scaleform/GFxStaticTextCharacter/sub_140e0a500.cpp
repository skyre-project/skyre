#include "types/GFxStaticTextCharacter.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
#include "types/GFxFilterDesc.h"
// name: GFxStaticTextCharacter::SetFilters  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.859, 1 matched callees agree; declared void GFxStaticTextCharacter::SetFilters(GArray<GFxFilterDesc,2,GArrayDefaultPolicy>))
// sub_140e0a500: build a local record table from a2[0..a2[1]), dispatch via a1 vtable +0x188, then global vtable +0x60.
#pragma pack(push, 1)
namespace {
struct Ctx140e0a500 {
    void* vt;
    int v8;
    char gap0[4];
    unsigned v9;
    unsigned v10;
    unsigned char v11;
    char gap1;
    int v12;
    int v13;
    char gap2[2];
    unsigned long long v14;
};
#pragma pack(pop)

extern "C" char DAT_141a2f218[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GFxTextFilter_LoadFilterDesc(void* c, void* elem);  // 140e02ee0
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100

}  // namespace
extern "C" long long sub_140e0a500(GFxStaticTextCharacter* dispatcher /* src: GUESS (low) */, unsigned long long* table /* src: GUESS (medium) */) {
    unsigned i = 0;  // src: GUESS (low)
    Ctx140e0a500 record;  // src: GUESS (medium) local record table
    record.vt = GFxTextFilter_vftable;
    record.v8 = 1;
    record.v9 = 0x80100000;
    record.v10 = 0xFF104040;
    record.v12 = 0x5001C2;
    record.v13 = 0x390039;
    record.v14 = 0;
    record.v11 = 0;
    if (table[1]) {
        unsigned long long entryIndex = 0;  // src: GUESS (medium) index of the 0x9C-byte entry being copied
        do {
            GFxTextFilter_LoadFilterDesc(&record, (char*)&((GFxFilterDesc*)(*table))[entryIndex]);
            entryIndex = ++i;
        } while ((unsigned long long)i < table[1]);
    }
    ((void (*)(void*, void*))((const GFxStaticTextCharacter_vtbl*)dispatcher->__vftable)->SetFilters_31)(dispatcher, &record);
    GRefCountImplCore_dtor_f3100((void**)&record);
    return ((long long (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, (void*)table[0]);
}
