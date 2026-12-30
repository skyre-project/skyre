// name: UnitTestBGSProcedureDialogueActivate  // src: FO4_PDB (?UnitTestBGSProcedureDialogueActivate@@YAXXZ, best candidate within its source file (tools: small pool), confidence: low: score 7.8, 7.8 above the next one)
// Hash-bucket lookup keyed by DAT_1431ec6f8; virtual-dispatch release of the found entry.
#include "types/Struct_14045c7c0.h"
#include "polymorphic_object.h"
#include "global_names.h"  // global names

namespace {
struct Struct_1404641e0_node;
}

namespace {
// Struct_1404641e0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404641e0_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    void* creator;                        // 08  src: GUESS (low)
    Struct_1404641e0_node* next;       // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404641e0_node) == 0x18, "Struct_1404641e0_node layout");
}
extern "C" void* ProcedureFactory_GetSingleton(void);  // 14045d250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" unsigned long long DAT_1431ec6f8;

extern "C" long long sub_1404641e0(void) {
    Struct_14045c7c0* owner = (Struct_14045c7c0*)ProcedureFactory_GetSingleton();  // src: GUESS (low) returned manager holding the table
    unsigned keyHash;  // src: GUESS (medium) hash of the key
    BSCRC32_CRC_8Bytes(&keyHash, BGSProcedureTyped_kProcedureDialogueActivateParamTypes_ProcedureTypeName);
    char* buckets = (char*)owner->buckets;  // src: GUESS (medium) bucket array
    long long result = 0;  // src: GUESS (medium) found entry or 0
    if (buckets) {
        // Bucket count is a power of two, so count-1 works as a mask.
        unsigned long long bucketIndex = (unsigned long long)keyHash & (unsigned)(owner->bucketCount - 1);  // src: GUESS (medium) mask by bucket count
        if (*(unsigned long long*)(buckets + 0x18 * bucketIndex + 0x10)) {
            Struct_1404641e0_node* node = (Struct_1404641e0_node*)(buckets + 0x18 * bucketIndex);  // src: GUESS (medium) chain node
            result = BGSProcedureTyped_kProcedureDialogueActivateParamTypes_ProcedureTypeName;
            do {
                if (node->key == BGSProcedureTyped_kProcedureDialogueActivateParamTypes_ProcedureTypeName) {
                    char* entry = (char*)node->creator;  // src: GUESS (medium) stored object
                    if (entry) {
                        // Release path: the entry's vtable slot 0x8 yields the handle to release.
                        result = (long long)(*(void* (**)(void*))(*(char**)entry + 0x8))(entry);
                        if (result)
                            return (long long)((PolymorphicObject*)((void*)result))->DeletingDtor(1);
                    }
                    return result;
                }
                node = node->next;
            } while ((char*)node != (char*)owner->endMarker);
        }
    }
    return result;
}
