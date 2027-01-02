// name: TESQuest::LinkItemReferences  // src: GUESS (confidence: medium) (walks owner+8 list, resolves each node's key via LookupByID, RTTI-casts into node+8, called from Ini)
// sub_1403e16c0: walks a linked list at a1+8, binds each node's form/quest RTTI cast into node+8.
#include "types/TESQuest.h"
#include "types/_nested.h"
#include "types/TESFile.h"
#include "types/TESForm.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct TESFile;
struct TESForm;

namespace {
// Struct_1403e16c0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403e16c0_owner {
    unsigned char _pad_0[0x8];
    unsigned char targets[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1403e16c0_owner) == 0x10, "Struct_1403e16c0_owner layout");
}

namespace {
// Struct_1403e16c0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403e16c0_node {
    unsigned char _pad_0[0x8];
    unsigned int nodeKey;  // 08  src: GUESS (low)
    unsigned char _pad_C[0xC];
    char* context;                        // 18  src: GUESS (low)
    char* owner;                        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403e16c0_node) == 0x28, "Struct_1403e16c0_node layout");
}

extern "C" long long TESCondition_InitItem(void* obj, TESForm* ctx);  // 1404a6940
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(TESForm* hdr, TESFile* ctx);  // 1401e6d00
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void* obj, long off, void* from, void* to, int flags);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420de418[];

extern "C" void sub_1403e16c0(Struct_1403e16c0_owner* owner /* src: GUESS (medium) */, TESQuest* ctx /* src: GUESS (medium) */) {
    clib::BSSimpleList<void *>* cursor = (clib::BSSimpleList<void *>*)&owner->targets;  // src: GUESS (medium) list head at owner+8
    if (cursor) {
        do {
            Struct_1403e16c0_node* node = (Struct_1403e16c0_node*)cursor->item;  // src: GUESS (medium) list node
            if (node) {
                TESCondition_InitItem(node, ctx);
                node->context = (char*)ctx;
                node->owner = (char*)owner;
                uint32_t nodeKey = node->nodeKey;  // src: GUESS (medium) key stored at node+8
                if (nodeKey) {
                    TESFile* ctxObj = TESForm_GetFile(ctx, -1);  // src: GUESS (low)
                    TESForm_AddCompileIndex((TESForm*)&nodeKey, ctxObj);
                    *(void**)&node->nodeKey = RTDynamicCast_a97da(
                        (TESForm*)TESForm_GetFormByNumericID(nodeKey),
                        0,
                        TESForm_TypeDescriptor,
                        TESQuest_TypeDescriptor,
                        0);
                }
            }
            cursor = cursor->next;
        } while (cursor);
    }
}
