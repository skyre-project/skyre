// name: UnitTestBGSProcedureTravel  // src: FO4_PDB (?UnitTestBGSProcedureTravel@@YAXXZ, best candidate within its source file (tools: small pool), confidence: low: score 7.8, 5.1 above the next one)
// sub_140489df0: bucket lookup keyed by DAT_1431ec970, then virtual calls on the found object.
#include "types/Struct_14045c7c0.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140489df0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140489df0_entry {
    unsigned long long key;           // 00  src: GUESS (medium)
    void* handler;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140489df0_entry) == 0x18, "Struct_140489df0_entry layout");
}

extern "C" void* ProcedureFactory_GetSingleton(void);  // 14045d250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" unsigned long long DAT_1431ec970;

extern "C" long long sub_140489df0(void) {
    Struct_14045c7c0* self = (Struct_14045c7c0*)ProcedureFactory_GetSingleton();  // src: GUESS (high) singleton the lookup runs against
    unsigned hash;  // src: GUESS (medium) hash of the lookup key, filled by CRC32 helper
    BSCRC32_CRC_8Bytes(&hash, BGSProcedureTyped_BGSProcedureBase_kProcedureTravelParamTypes_ProcedureTypeName);
    Struct_140489df0_entry* bucketTable = (Struct_140489df0_entry*)self->buckets;  // src: GUESS (medium) hash table base
    s64 result = 0;  // src: GUESS (medium) return value, 0 when nothing is found
    if (bucketTable) {
        // Bucket count is stored at +0xc and is used as a power-of-two mask.
        u64 bucketIndex = (unsigned long long)(self->bucketCount - 1) & (unsigned long long)hash;  // src: GUESS (medium)
        Struct_140489df0_entry* entry = &bucketTable[bucketIndex];  // src: GUESS (medium) first node in bucket
        if (entry->next) {
            u64 key = BGSProcedureTyped_BGSProcedureBase_kProcedureTravelParamTypes_ProcedureTypeName;  // src: GUESS (medium) lookup key copy
            // Walk the collision chain until the key matches or the chain sentinel is reached.
            while (entry->key != key) {
                entry = (Struct_140489df0_entry*)entry->next;
                if ((char*)entry == (char*)self->endMarker)
                    return key;
            }
            char* handler = (char*)entry->handler;  // src: GUESS (low) object stored in the matched node
            if (handler) {
                void* handlerResult = (*(void* (**)(void*))(*(char**)handler + 0x8))(handler);  // src: GUESS (low)
                if (handlerResult)
                    return (*(long long (**)(void*, int))(*(char**)handlerResult))(handlerResult, 1);
                result = (long long)handlerResult;
            }
        }
    }
    return result;
}
