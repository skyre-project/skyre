// name: BSGraphics_ProcessPendingNodeList  // src: GUESS (confidence: low) (pops a linked list, re-links nodes, inserts each key into a scatter table at owner+0x28, else falls )
// sub_141562ed0: walks the *a3 linked list, re-links each node via 1410104c0/1410104e0, looks it up via 141563360 (fallback 141010250), then stores a3 into *a2.
#include "types/Struct_141010250.h"
#include "global_names.h"  // global names

namespace {
// Struct_141562ed0_listHead: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141562ed0_listHead {
    void* head;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_141562ed0_listHead) == 0x8, "Struct_141562ed0_listHead layout");
}

// Opaque_141562ed0_table: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141562ed0_table;

namespace {
// Struct_141562ed0_outResult: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141562ed0_outResult {
    void** listHead;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_141562ed0_outResult) == 0x8, "Struct_141562ed0_outResult layout");
}

namespace {
// Struct_141562ed0_owner_unk28: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_141562ed0_owner::unk28; class not known)
struct Struct_141562ed0_owner_unk28 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141562ed0_owner_unk28) == 0x10, "Struct_141562ed0_owner_unk28 layout");
}

namespace {
// Struct_141562ed0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141562ed0_owner {
    unsigned char _pad_0[0x28];
    Struct_141562ed0_owner_unk28* shaderCache;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_141562ed0_owner) == 0x30, "Struct_141562ed0_owner layout");
}
extern "C" int ReturnZero_104c0(void*, void*);  // 1410104c0
extern "C" void EmptyFunction_104e0(void*, void*, int);  // 1410104e0
// sub_141010250 is ReleaseHeldAndFreeBlock (comment only); used when the lookup misses.
extern "C" long long BSGraphics_Renderer_DestroyPixelShader(void* a1, void* block);  // 141010250
extern "C" bool BSTScatterTable_InsertUnique_KeyAtValue(void* a1, void* a2, void* a3, void* a4);  // 141563360
extern "C" char DAT_143331f40[];

// sub_141563360 is BSTScatterTable_InsertUnique_KeyAtValue (comment only).
extern "C" void sub_141562ed0(Struct_141562ed0_owner* owner /* src: GUESS (low) */, Struct_141562ed0_outResult* outResult /* src: GUESS (medium) */, Struct_141562ed0_listHead* listHead /* src: GUESS (medium) */) {
    for (;;) {
        Struct_141010250* node = (Struct_141010250*)listHead->head;  // src: GUESS (medium)
        if (node) {
            // Pop the head node and unlink it before processing.
            listHead->head = ((void* (*)(void*, void*))ReturnZero_104c0)(BSGraphics_gRenderer, node);
            ((void (*)(void*, void*, void*))EmptyFunction_104e0)(BSGraphics_gRenderer, node, nullptr);
        }
        Struct_141010250* keyNode = node;  // src: GUESS (low)
        if (!node)
            break;
        Opaque_141562ed0_table* table = (Opaque_141562ed0_table*)&owner->shaderCache->unk08;  // src: GUESS (medium)
        int key = node->unk00;  // src: GUESS (medium)
        unsigned char found;  // src: GUESS (medium)
        if (!BSTScatterTable_InsertUnique_KeyAtValue(table, &key, &keyNode, &found))
            BSGraphics_Renderer_DestroyPixelShader(BSGraphics_gRenderer, node);
    }
    *(void**)&outResult->listHead = listHead;
}
