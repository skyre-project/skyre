// name: UnitTestBGSProcedureWait  // src: FO4_PDB (?UnitTestBGSProcedureWait@@YAXXZ, best candidate within its source file (tools: small pool), confidence: low: score 7.8, 7.8 above the next one)
#include "types/Struct_14045c7c0.h"
#include "global_names.h"  // global names

namespace {
// Struct_140494790_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140494790_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long creator;           // 08  src: GUESS (low)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140494790_node) == 0x18, "Struct_140494790_node layout");
}
extern "C" void* ProcedureFactory_GetSingleton(void);  // 14045d250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" unsigned long long DAT_1431eca18;

// Hash-table lookup on global key, then virtual release chain on the found value.
extern "C" long long sub_140494790(void) {
    Struct_14045c7c0* self = (Struct_14045c7c0*)ProcedureFactory_GetSingleton();
    unsigned int keyHash;  // src: GUESS (medium) hash of DAT_1431eca18 from sub_140ce25f0
    BSCRC32_CRC_8Bytes(&keyHash, BGSProcedureTyped_BGSProcedureBase_kProcedureWaitParamTypes_ProcedureTypeName);
    long long result;
    unsigned long long bucketArray = (unsigned long long)self->buckets;  // src: GUESS (medium) bucket array base
    if (bucketArray) {
        unsigned long long bucketIndex = keyHash & (unsigned int)(self->bucketCount - 1);  // src: GUESS (medium) mask by bucket count
        result = 3 * bucketIndex;
        Struct_140494790_node* node = (Struct_140494790_node*)(bucketArray + 0x18 * bucketIndex);  // src: GUESS (medium) 0x18-byte bucket entry
        if (node->next) {
            result = BGSProcedureTyped_BGSProcedureBase_kProcedureWaitParamTypes_ProcedureTypeName;
            while (node->key != BGSProcedureTyped_BGSProcedureBase_kProcedureWaitParamTypes_ProcedureTypeName) {
                node = (Struct_140494790_node*)node->next;
                if ((unsigned long long*)node == (unsigned long long*)self->endMarker)
                    return result;
            }
            unsigned long long value = node->creator;  // src: GUESS (medium) value stored in the matched node
            if (value) {
                result = (*(long long (**)(unsigned long long))(*(unsigned long long*)value + 8))(value);
                if (result)
                    return (**(long long (***)(long long, long long))result)(result, 1);
            }
        }
    }
    return result;
}
