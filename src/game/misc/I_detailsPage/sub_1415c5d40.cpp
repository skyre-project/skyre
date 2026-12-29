// name: IDetailsPage::GetCreationsFailDependencyOrDefault  // src: GUESS (confidence: low) (interns CreationsEnableFailDependency key)
// sub_1415c5d40: check this->+0x68 flag+0xe2; tail-call 1415c1930(12,p) or query CreationsEnableFailDependency via 1415c0f90/1415f90c0.
#include "types/Struct_1415ca830.h"
#include "types/Struct_1415c5d40.h"
#include "types/UI_DialogMessage.h"
#include <intrin.h>
#include "global_names.h"  // global names

typedef unsigned long long u64;

extern "C" unsigned long long* StringInternMap_GetOrInsert(const char* s);  // 1415c0f90
extern "C" u64* SendMarketplaceItemEvent(unsigned int code, void* p);  // 1415c1930
extern "C" UI_DialogMessage* UIMessageManager_CreateDialogMessage(void* a1, void* a2);  // 1415f90c0
extern "C" char DAT_141b5c670[];
extern "C" void* DAT_14369acd8;

extern "C" u64* sub_1415c5d40(Struct_1415c5d40* self) {
    Struct_1415ca830* dataHolder = (Struct_1415ca830*)self->unk68;  // src: GUESS (low)
    if (!dataHolder->unkE2)
        return SendMarketplaceItemEvent(0xc, dataHolder);
    // Interned key for the CreationsEnableFailDependency setting
    u64* internedName = StringInternMap_GetOrInsert("CreationsEnableFailDependency");  // src: GUESS (medium)
    __m128i sig = *(__m128i*)kVec4_1220_680_2620_1480;  // src: GUESS (low)
    if (!g_UI_DialogMessage_dtor_pUI_DialogMessage)
        return (u64*)UIMessageManager_CreateDialogMessage(&sig, internedName);  // src: GUESS (low)
    return internedName;  // src: GUESS (low)
}
