// name: UnitTestBGSProcedureHoldPosition  // src: FO4_PDB (?UnitTestBGSProcedureHoldPosition@@YAXXZ, best candidate within its source file (tools: small pool), confidence: low: score 7.8, 4.9 above the next one)
// sub_140474510: hash-table lookup of DAT_1431ec840 in this->table (+0x1820); on hit, release the found value via vfuncs.
#include "types/Struct_14045c7c0.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140474510_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140474510_entry {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long creator;           // 08  src: GUESS (low)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140474510_entry) == 0x18, "Struct_140474510_entry layout");
}

extern "C" void* ProcedureFactory_GetSingleton(void);  // 14045d250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" unsigned long long DAT_1431ec840;

extern "C" unsigned long long sub_140474510() {
    Struct_14045c7c0* owner = (Struct_14045c7c0*)ProcedureFactory_GetSingleton();  // src: GUESS (medium)
    unsigned hash;  // src: GUESS (medium) (hash of DAT_1431ec840 written by sub_140ce25f0)
    unsigned long long result;  // src: GUESS (medium) (returned value, also holds key for the probe)
    BSCRC32_CRC_8Bytes(&hash, BGSProcedureTyped_kProcedureHoldPositionParamTypes_ProcedureTypeName);
    unsigned long long buckets = (unsigned long long)owner->buckets;  // src: GUESS (medium) (table at +0x1820)
    if (buckets) {
        // bucket index = hash & (capacity - 1); entries are 24 bytes each
        unsigned long long idx = (unsigned long long)hash & (unsigned long long)(owner->bucketCount - 1);  // src: GUESS (medium)
        idx = idx * 3;
        if (*(unsigned long long*)(buckets + idx * 8 + 0x10)) {
            unsigned long long key = BGSProcedureTyped_kProcedureHoldPositionParamTypes_ProcedureTypeName;  // src: GUESS (medium) (probe key)
            result = key;
            Struct_140474510_entry* entry = (Struct_140474510_entry*)(buckets + idx * 8);  // src: GUESS (medium) (current chain node)
            for (;;) {
                if (entry->key == key) break;
                entry = (Struct_140474510_entry*)entry->next;
                if ((char*)entry == (char*)owner->endMarker) return result;
            }
            unsigned long long value = entry->creator;  // src: GUESS (medium) (found value)
            if (value) {
                result = (*(unsigned long long (**)(unsigned long long))(*(unsigned long long*)value + 8))(value);
                if (result)
                    return (*(unsigned long long (**)(unsigned long long, int))(*(unsigned long long*)result))(result, 1);
            }
        }
    }
    return result;
}
