// name: UnitTestBGSProcedureActivate  // src: FO4_PDB (?UnitTestBGSProcedureActivate@@YAXXZ, best candidate within its source file (tools: small pool), confidence: low: score 7.8, 5.4 above the next one)
// Hash-table lookup (24-byte buckets) keyed by DAT_1431ec698; invokes entry value's vfuncs when found.
#include "types/Struct_14045c7c0.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140461680_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140461680_entry {
    unsigned long long key;           // 00  src: GUESS (medium)
    void* valueObj;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140461680_entry) == 0x18, "Struct_140461680_entry layout");
}

extern "C" void* ProcedureFactory_GetSingleton(void);  // 14045d250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" unsigned long long DAT_1431ec698;

extern "C" unsigned long long sub_140461680(void) {
    Struct_14045c7c0* self = (Struct_14045c7c0*)ProcedureFactory_GetSingleton();  // src: GUESS (low) (singleton object the table lives in)
    unsigned hashOut;  // src: GUESS (low) (output of sub_140ce25f0 hash of key)
    unsigned long long key = BGSProcedureTyped_kProcedureActivateParamTypes_ProcedureTypeName;  // src: GUESS (medium) (lookup key read from global)
    unsigned long long result;  // src: GUESS (medium) (returned value, default is key or hash offset)
    BSCRC32_CRC_8Bytes(&hashOut, key);
    char* bucketTable = (char*)self->buckets;  // src: GUESS (medium) (bucket array base)
    if (bucketTable) {
        // Bucket index is hash masked by (capacity - 1).
        unsigned long long bucketIdx = (unsigned long long)hashOut & (unsigned)(self->bucketCount - 1);  // src: GUESS (medium) (masked hash index)
        unsigned long long bucketOffset = bucketIdx * 3;  // src: GUESS (medium) (index in 24-byte units)
        result = bucketOffset;
        Struct_140461680_entry* entry = (Struct_140461680_entry*)(bucketTable + bucketOffset * 8);  // src: GUESS (medium) (bucket entry pointer)
        if (entry->next) {
            result = key;
            // Walk the collision chain until the key matches or the chain sentinel is reached.
            while (entry->key != key) {
                entry = (Struct_140461680_entry*)entry->next;
                if ((char*)entry == (char*)self->endMarker)
                    return result;
            }
            char* valueObj = (char*)entry->valueObj;  // src: GUESS (medium) (entry value object)
            if (valueObj) {
                result = (*(unsigned long long (**)(void*))(*(char**)valueObj + 8))(valueObj);
                void* resultObj = (void*)result;  // src: GUESS (low) (result of first vfunc call)
                if (resultObj)
                    return (*(unsigned long long (**)(void*, int))(*(char**)resultObj))(resultObj, 1);
            }
        }
    }
    return result;
}
