// name: GFxFontLib::~GFxFontLib  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.771, 1 matched callees agree; declared GFxFontLib::~GFxFontLib(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e2e950: GFxState-style dtor; releases element array and holder via vtbl+0x60, then base dtor sub_140cf3100
#include "types/Struct_140e2e950.h"
#include "types/GMemoryHeap.h"
#include "types/GFxFontLib.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" char DAT_141a3ebd8[];
extern "C" char DAT_141a9a998[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140e2e950(GFxFontLib* self) {
    Struct_140e2e950* impl = (Struct_140e2e950*)self->pImpl;
    *(void**)self = GFxFontLib_vftable;
    if (impl) {
        char* unk00 = (char*)impl->movieDefs;
        __int64 unk08 = impl->movieDefCount;
        __int64* fontEntry = &((__int64*)unk00)[(unk08 - 1)];
        if (unk08) {
            do {
                if (*fontEntry)
                    GFxResource_Release_07fb0((void**)*fontEntry);
                fontEntry--;
                unk08--;
            } while (unk08);
            unk00 = (char*)impl->movieDefs;
        }
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, unk00);
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, impl);
    }
    *(void**)self = GFxState_vftable;
    GRefCountImplCore_dtor_f3100((void**)self);
}
