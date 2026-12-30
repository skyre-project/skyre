// name: LookupGlobalFormIDValue  // src: GUESS (confidence: low) (hashes a 32-bit key into a global bucket table, walks the chain, returns the paired dword or 0)
// sub_14029b4c0: look up a 32-bit key in the global hash table; return its paired dword value or 0.
#include "global_names.h"  // global names

namespace {
// Struct_14029b4c0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14029b4c0_node {
    unsigned int key;                 // 00  src: GUESS (medium)
    unsigned int unk04;                 // 04
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14029b4c0_node) == 0x10, "Struct_14029b4c0_node layout");
}
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void* DAT_14207b6b0;
extern "C" unsigned int DAT_14207b694;
extern "C" void* DAT_14207b6a0;

extern "C" unsigned int sub_14029b4c0(unsigned int* keyPtr /* src: GUESS (medium) */) {
    unsigned int hash;  // src: GUESS (medium) hash output of sub_140ce2570
    unsigned int result = 0;  // src: GUESS (high) returned when the key is absent
    Struct_14029b4c0_node* node;  // src: GUESS (medium) bucket entry being walked (16-byte node: key at +0, value at +4, next at +8)
    BSCRC32_CRC_4Bytes(&hash, *keyPtr);
    if (g_BGSLocation_SetPluginLocData_ptr_2) {
        node = (Struct_14029b4c0_node*)((char*)g_BGSLocation_SetPluginLocData_ptr_2 + ((unsigned long long)(hash & (g_BGSLocation_SetPluginLocData_int - 1)) << 4));
        if (node->next) {
            while (node->key != *keyPtr) {
                node = (Struct_14029b4c0_node*)node->next;
                if ((void*)node == g_BGSLocation_SetPluginLocData_ptr)
                    return 0;
            }
            return node->unk04;
        }
    }
    return result;
}
