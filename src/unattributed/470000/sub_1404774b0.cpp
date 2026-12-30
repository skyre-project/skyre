// name: UnitTestBGSProcedureLock  // src: FO4_PDB (?UnitTestBGSProcedureLock@@YAXXZ, best candidate within its source file (tools: small pool), confidence: low: score 7.8, 3.2 above the next one)
// sub_1404774b0: cloned from sub_1404834f0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1404774b0: hash-table lookup of DAT_1431ec888 in singleton table; invokes vfuncs on the matched value.
#include "types/Struct_14045c7c0.h"
#include "polymorphic_object.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" void* ProcedureFactory_GetSingleton(void);  // 14045d250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0: CRC32Calculator::SizeOf64 (known name, comment only)
extern "C" unsigned long long DAT_1431ec888;

namespace {
struct HNode {
    unsigned long long key;
    void* value;
    HNode* next;
};
}

extern "C" void* sub_1404774b0(void) {
    Struct_14045c7c0* self = (Struct_14045c7c0*)ProcedureFactory_GetSingleton();  // src: GUESS (medium) singleton table owner
    unsigned keyHash;  // src: GUESS (medium) 32-bit hash of DAT_1431ec888 from sub_140ce25f0
    BSCRC32_CRC_8Bytes(&keyHash, BGSProcedureTyped_BGSProcedureBase_kProcedureLockParamTypes_ProcedureTypeName);
    char* arr = (char*)self->buckets;  // src: GUESS (medium) bucket array
    if (!arr)
        return 0;
    // bucket index = hash & (bucketCount - 1)
    unsigned long long idx = (unsigned long long)(self->bucketCount - 1) & (unsigned long long)keyHash;  // src: GUESS (medium) bucket index
    HNode* n = (HNode*)(arr + idx * 0x18);  // src: GUESS (medium) current chain node
    if (!n->next)
        return 0;
    u64 key = BGSProcedureTyped_BGSProcedureBase_kProcedureLockParamTypes_ProcedureTypeName;  // src: GUESS (high) lookup key
    for (;;) {
        if (n->key == key)
            break;
        n = n->next;
        // stop when the chain wraps back to the table sentinel
        if ((char*)n == (char*)self->endMarker)
            return 0;
    }
    void* v = n->value;  // src: GUESS (medium) matched object
    if (!v)
        return 0;
    void* r = (*(void* (**)(void*))(*(char**)v + 8))(v);  // src: GUESS (low) result of vfunc slot 1
    if (!r)
        return 0;
    return ((PolymorphicObject*)r)->DeletingDtor(1);
}
