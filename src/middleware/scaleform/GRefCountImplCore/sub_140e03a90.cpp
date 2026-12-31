// name: GFxGradientData::~GFxGradientData  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.967; declared GFxGradientData::~GFxGradientData(void))
// sub_140e03a90: set vtable, conditionally call global's virtual +0x60, then tail-call sub_140cf3100.
#include "types/GMemoryHeap.h"
#include "types/GFxGradientRecord.h"
#include "types/GFxGradientData.h"
#include "global_names.h"  // global names
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" char DAT_141a3c848[];
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140e03a90(GFxGradientData* a) {
    GFxGradientRecord* records = (a->pRecords);
    *(void**)a = DAT_141a3c848;
    if (records)
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, records);
    GRefCountImplCore_dtor_f3100((void**)a);
}
