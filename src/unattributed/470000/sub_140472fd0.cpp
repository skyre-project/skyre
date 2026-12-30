// name: UnitTestBGSProcedureForceGreet  // src: FO4_PDB (?UnitTestBGSProcedureForceGreet@@YAXXZ, best candidate within its source file (tools: small pool), confidence: low: score 7.8, 7.8 above the next one)
#include "types/Struct_14045c7c0.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
struct Struct_140472fd0_bucket;
}

namespace {
// Struct_140472fd0_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140472fd0_bucket {
    unsigned long long key;           // 00  src: GUESS (medium)
    void* handler;                        // 08  src: GUESS (low)
    Struct_140472fd0_bucket* next;     // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140472fd0_bucket) == 0x18, "Struct_140472fd0_bucket layout");
}
extern "C" void* ProcedureFactory_GetSingleton(void);  // 14045d250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" unsigned long long DAT_1431ec818;

extern "C" __int64 sub_140472fd0() {
    Struct_14045c7c0* mgr = (Struct_14045c7c0*)ProcedureFactory_GetSingleton();  // src: GUESS (low) singleton accessor result
    unsigned hash;  // src: GUESS (medium) hash of the key
    __int64 ret = 0;  // src: GUESS (medium) return value
    BSCRC32_CRC_8Bytes(&hash, BGSProcedureTyped_kProcedureForceGreetParamTypes_ProcedureTypeName);  // CRC32Calculator::SizeOf64
    char* buckets = (char*)mgr->buckets;  // src: GUESS (medium) bucket array
    if (buckets) {
        // Mask the hash into the bucket range (power-of-two size).
        unsigned long long bucketIndex = (unsigned long long)(mgr->bucketCount - 1) & (unsigned long long)hash;  // src: GUESS (high)
        Struct_140472fd0_bucket* bucket = (Struct_140472fd0_bucket*)(buckets + bucketIndex * 24);  // src: GUESS (medium) 24-byte bucket entry
        if (bucket->next) {
            Struct_140472fd0_bucket* cur = bucket;  // src: GUESS (medium) chain node walk
            ret = BGSProcedureTyped_kProcedureForceGreetParamTypes_ProcedureTypeName;
            while (cur->key != BGSProcedureTyped_kProcedureForceGreetParamTypes_ProcedureTypeName) {
                cur = cur->next;
                if ((char*)cur == (char*)mgr->endMarker)
                    return ret;  // src: GUESS (low)
            }
            char* handler = (char*)cur->handler;  // src: GUESS (low) object from matching node
            if (handler) {
                ret = (*(__int64 (**)(void*))(*(char**)handler + 8))(handler);
                if (ret)
                    return (*(__int64 (**)(__int64, int))(*(char**)ret))(ret, 1);
            }
        }
    }
    return ret;  // src: GUESS (low)
}
