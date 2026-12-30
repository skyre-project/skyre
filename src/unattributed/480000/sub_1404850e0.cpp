// name: InvokeHandlerForGlobalKey  // src: GUESS (confidence: low) (singleton hash lookup on a fixed global key, then virtual calls on the matched handler)
#include "types/Struct_14045c7c0.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1404850e0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404850e0_entry {
    unsigned long long key;           // 00  src: GUESS (medium)
    void* handlerObj;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404850e0_entry) == 0x18, "Struct_1404850e0_entry layout");
}
extern "C" void* ProcedureFactory_GetSingleton(void);  // 14045d250: ProcedureFactory::GetSingleton
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0: CRC32Calculator::SizeOf64
extern "C" unsigned long long DAT_1431ec938;

extern "C" __int64 sub_1404850e0() {
    Struct_14045c7c0* self = (Struct_14045c7c0*)ProcedureFactory_GetSingleton();  // src: GUESS (medium) factory singleton, no header shown
    unsigned hash;  // src: GUESS (medium) CRC32 of key, from sub_140ce25f0
    __int64 handlerResult;  // src: GUESS (low) value returned by the handler path
    BSCRC32_CRC_8Bytes(&hash, BGSProcedureTyped_BGSProcedureBase_kProcedureShoutParamTypes_ProcedureTypeName);
    char* bucketTable = (char*)self->buckets;  // src: GUESS (medium) hash bucket array
    if (bucketTable) {
        unsigned long long bucketIndex = hash & (unsigned long long)(self->bucketCount - 1);  // src: GUESS (medium) power-of-two mask
        Struct_1404850e0_entry* entry = (Struct_1404850e0_entry*)(bucketTable + bucketIndex * 0x18);  // src: GUESS (medium) 0x18-byte bucket node
        if (entry->next) {
            u64 key = BGSProcedureTyped_BGSProcedureBase_kProcedureShoutParamTypes_ProcedureTypeName;
            handlerResult = key;
            for (;;) {
                if (entry->key == key) break;
                entry = (Struct_1404850e0_entry*)entry->next;  // follow chain link
                if ((char*)entry == (char*)self->endMarker)  // chain sentinel reached, no match
                    return handlerResult;  // src: GUESS (low)
            }
            char* handlerObj = (char*)entry->handlerObj;  // src: GUESS (medium) object stored in matching node
            if (handlerObj) {
                handlerResult = (*(__int64 (**)(void*))(*(char**)handlerObj + 0x8))(handlerObj);
                if (handlerResult)
                    return (*(__int64 (**)(void*, int))(*(char**)handlerResult))((void*)handlerResult, 1);
            }
        }
    }
    return handlerResult;  // src: GUESS (low)
}
