// name: UnitTestBGSProcedureKeepAnEyeOn  // src: FO4_PDB (?UnitTestBGSProcedureKeepAnEyeOn@@YAXXZ, best candidate within its source file (tools: small pool), confidence: low: score 7.8, 7.8 above the next one)
// sub_1404766f0: hash-bucket lookup of DAT_1431ec870 in table at +0x1820; calls vfuncs on the found value.
#include "types/Struct_14045c7c0.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
struct Struct_1404766f0_entry;
}

namespace {
// Struct_1404766f0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404766f0_entry {
    unsigned long long key;           // 00  src: GUESS (medium)
    long long valueObj;                    // 08  src: GUESS (low)
    Struct_1404766f0_entry* next;      // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404766f0_entry) == 0x18, "Struct_1404766f0_entry layout");
}
extern "C" void* ProcedureFactory_GetSingleton(void);  // 14045d250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" unsigned long long DAT_1431ec870;

extern "C" long long sub_1404766f0(void) {
    Struct_14045c7c0* self = (Struct_14045c7c0*)ProcedureFactory_GetSingleton();
    unsigned hash;  // src: GUESS (medium) CRC32 of DAT_1431ec870 used as bucket hash
    long long vfuncResult;  // src: GUESS (medium) result of vfunc chain on found value
    BSCRC32_CRC_8Bytes(&hash, BGSProcedureTyped_kProcedureKeepAnEyeOnParamTypes_ProcedureTypeName);
    char* bucketTable = (char*)self->buckets;  // src: GUESS (medium) bucket array at +0x1820
    if (bucketTable) {
        // bucket count is a power of two at +0xc, so subtracting 1 gives the mask
        unsigned long long bucketIndex = (unsigned long long)hash & (unsigned long long)(self->bucketCount - 1);  // src: GUESS (medium)
        bucketIndex = 3 * bucketIndex;
        if (*(void**)(bucketTable + bucketIndex * 8 + 0x10)) {
            Struct_1404766f0_entry* entry = (Struct_1404766f0_entry*)(bucketTable + bucketIndex * 8);  // src: GUESS (medium) chained node, key at +0, value at +8, next at +0x10
            vfuncResult = BGSProcedureTyped_kProcedureKeepAnEyeOnParamTypes_ProcedureTypeName;
            do {
                if (entry->key == (unsigned long long)vfuncResult)
                    goto found;
                entry = entry->next;
            } while ((char*)entry != (char*)self->endMarker);
            return vfuncResult;  // src: GUESS (low)
        found: {
            long long valueObj = entry->valueObj;  // src: GUESS (medium) object whose vtable is called
            if (valueObj) {
                vfuncResult = (*(long long (**)(long long))(*(long long*)valueObj + 8))(valueObj);
                if (vfuncResult)
                    return (*(long long (**)(long long, long long))(*(long long*)vfuncResult))(vfuncResult, 1);
            }
        }
        }
    }
    return vfuncResult;  // src: GUESS (low)
}
