// name: UnitTestBGSProcedureEat  // src: FO4_PDB (?UnitTestBGSProcedureEat@@YAXXZ, best candidate within its source file (tools: small pool), confidence: low: score 7.8, 2.1 above the next one)
// Hash-table lookup on key DAT_1431ec720 (bucket chain walk), then virtual-call the found object.
#include "types/Struct_14045c7c0.h"
#include "global_names.h"  // global names

namespace {
// Struct_140465090_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140465090_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    void* creator;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140465090_node) == 0x18, "Struct_140465090_node layout");
}
extern "C" void* ProcedureFactory_GetSingleton(void);  // 14045d250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" unsigned long long DAT_1431ec720;

extern "C" long long sub_140465090(void) {
    Struct_14045c7c0* self = (Struct_14045c7c0*)ProcedureFactory_GetSingleton();
    unsigned keyHash;  // src: GUESS (medium) (CRC32 of the key, filled by sub_140ce25f0)
    BSCRC32_CRC_8Bytes(&keyHash, BGSProcedureTyped_BGSProcedureBase_kProcedureEatParamTypes_ProcedureTypeName);
    long long ret;  // src: GUESS (low) (return value, defaults to the key when not found)
    char* buckets = (char*)self->buckets;  // src: GUESS (medium) (bucket array base)
    if (buckets) {
        unsigned long long bucketIndex = (unsigned long long)keyHash & (unsigned)(self->bucketCount - 1);  // src: GUESS (medium) (masked by bucket count - 1)
        ret = 3 * bucketIndex;
        Struct_140465090_node* node = (Struct_140465090_node*)(buckets + 0x18 * bucketIndex);  // src: GUESS (medium) (chain head node)
        if (node->next) {
            ret = BGSProcedureTyped_BGSProcedureBase_kProcedureEatParamTypes_ProcedureTypeName;
            while (node->key != BGSProcedureTyped_BGSProcedureBase_kProcedureEatParamTypes_ProcedureTypeName) {
                node = (Struct_140465090_node*)node->next;
                if ((char*)node == (char*)self->endMarker)
                    return ret;  // src: GUESS (low)
            }
            char* object = (char*)node->creator;  // src: GUESS (low) (value stored in the matching node)
            if (object) {
                ret = (*(long long (**)(void*))(*(char**)object + 8))(object);
                if (ret)
                    return (*(long long (**)(long long, int))(*(char**)ret))(ret, 1);
            }
        }
    }
    return ret;  // src: GUESS (low)
}
