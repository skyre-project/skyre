// name: UnitTestBGSProcedureWander  // src: FO4_PDB (?UnitTestBGSProcedureWander@@YAXXZ, best candidate within its source file (tools: small pool), confidence: low: score 7.8, 7.8 above the next one)
// sub_140495f90: hash-bucket lookup on this->table[+0x1820] keyed by DAT_1431eca30, then vtable dispatch on the found entry
#include "types/Struct_14045c7c0.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140495f90_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140495f90_entry {
    unsigned long long key;           // 00  src: GUESS (medium)
    void* handler;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140495f90_entry) == 0x18, "Struct_140495f90_entry layout");
}
extern "C" void* ProcedureFactory_GetSingleton(void);  // 14045d250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" unsigned long long DAT_1431eca30;

extern "C" __int64 sub_140495f90(void) {
    unsigned hash;  // src: GUESS (medium) hash output of CRC32Calculator::SizeOf64
    Struct_14045c7c0* mgr = (Struct_14045c7c0*)ProcedureFactory_GetSingleton();  // src: GUESS (low) manager owning the hash table
    BSCRC32_CRC_8Bytes(&hash, BGSProcedureTyped_BGSProcedureBase_kProcedureWanderParamTypes_ProcedureTypeName);
    char* buckets = (char*)mgr->buckets;  // src: GUESS (medium) bucket array
    if (buckets) {
        unsigned long long bucketIndex = (unsigned long long)hash & (unsigned long long)(mgr->bucketCount - 1);  // src: GUESS (medium) masked by bucket count - 1
        Struct_140495f90_entry* entry = (Struct_140495f90_entry*)(buckets + 0x18 * bucketIndex);  // src: GUESS (medium) 0x18-byte bucket node
        if (entry->next) {
            u64 key = BGSProcedureTyped_BGSProcedureBase_kProcedureWanderParamTypes_ProcedureTypeName;
            while (entry->key != key) {
                entry = (Struct_140495f90_entry*)entry->next;  // walk the collision chain
                if ((char*)entry == (char*)mgr->endMarker) return key;
            }
            char* handler = (char*)entry->handler;  // src: GUESS (medium) object whose vtable is dispatched
            if (handler) {
                __int64 result = (*(__int64 (**)(void*))(*(char**)handler + 8))(handler);  // src: GUESS (low) vtable slot 1 result
                if (result)
                    return (**(__int64 (***)(__int64, int))result)(result, 1);
            }
        }
    }
    return 0;
}
