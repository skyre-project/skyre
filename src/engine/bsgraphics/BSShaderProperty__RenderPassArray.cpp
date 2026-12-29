// BSShaderProperty__RenderPassArray: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSShaderProperty__RenderPassArray.h
#include "types/BSShaderProperty__RenderPassArray.h"
#include "types/BSRenderPass.h"
#include "skd_ints.h"
#include "types/BSGeometry.h"
#include "types/BSShaderProperty.h"
#include "types/BSShader.h"
#include "types/Struct_1414e7830.h"
#include "types/BSLightingShaderProperty.h"
struct BSRenderPass;
namespace {
// Struct_1414e7830_headSlot: a record only this function uses, as far as it is known; src: SHAPE (used as BSShaderProperty::RenderPassArray by the code it comes from or goes to, field names from there)
struct Struct_1414e7830_headSlot {
    void* head;  // 00
};
static_assert(sizeof(Struct_1414e7830_headSlot) == 0x8, "Struct_1414e7830_headSlot layout");
}
extern "C" void BSRenderPass_SetNext(BSRenderPass* node /* src: GUESS (medium) */, BSRenderPass* flag /* src: GUESS (low) */);
namespace {
// Struct_1414e78e0_i: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414e78e0_i {
    unsigned char _pad_0[0x28];
    long long unk28;  // 28
};
static_assert(sizeof(Struct_1414e78e0_i) == 0x30, "Struct_1414e78e0_i layout");
}
namespace {
// Struct_1414e78e0_tail: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414e78e0_tail {
    unsigned char _pad_0[0x28];
    long long unk28;  // 28
};
static_assert(sizeof(Struct_1414e78e0_tail) == 0x30, "Struct_1414e78e0_tail layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
// 141555420
namespace {
struct TagScope {
    unsigned saved;
    TagScope() : saved(core1_tlsAllocTag) { core1_tlsAllocTag = 0x1e; }
    ~TagScope() { core1_tlsAllocTag = saved; }
};
}
struct BSGeometry;
struct BSShader;
struct BSShaderProperty;
struct Opaque_1414e79f0_owner;
namespace {
// Struct_1414e79f0_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414e79f0_record {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    int unk18;                          // 18
    short unk1C;                        // 1C
    unsigned char unk1E;                // 1E
    unsigned char _pad_1F[0x1];
};
static_assert(sizeof(Struct_1414e79f0_record) == 0x20, "Struct_1414e79f0_record layout");
}
extern "C" BSRenderPass* BSShaderProperty_RenderPassArray_Add(void*, BSShader*, BSShaderProperty*, BSGeometry*, int, char, void*, void*, void*, void*);
namespace {
// Struct_1414e7a80_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414e7a80_node {
    unsigned char _pad_0[0x28];
    long long unk28;  // 28
};
static_assert(sizeof(Struct_1414e7a80_node) == 0x30, "Struct_1414e7a80_node layout");
}

// sub_1414e77f0  name: BSShaderProperty::RenderPassArray::Clear  // src: LE_MAP (?Clear@RenderPassArray@BSShaderProperty@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Walks the +0x28 linked list headed at *listHead, calls sub_141555920 on each node, then sets *listHead = 0.
void BSShaderProperty__RenderPassArray::Clear() {
    SKD_FN(1414e77f0);
    s64* listHead /* src: GUESS (medium) */ = (s64*)this;
    BSRenderPass* node = (BSRenderPass*)(*listHead);  // src: GUESS (medium) current list node
    BSRenderPass* next;  // src: GUESS (medium) next link read from +0x28
    if (node) {
        do {
            next = node->next;
            node->ClearRenderPass();
            node = next;
        } while (next);
    }
    *listHead = 0;
}

// sub_1414e7830  name: BSShaderProperty::RenderPassArray::ClearAfter  // src: FO4_PDB (order: between 1414e7590 and 1414e7ec0; position, no other candidate close, 1 direct neighbour paired; FO4 size 105, here 122)
unsigned long long BSShaderProperty__RenderPassArray::ClearAfter(BSRenderPass* node /* src: GUESS (high) */) {
    SKD_FN(1414e7830);
    Struct_1414e7830_headSlot* headSlot /* src: GUESS (high) */ = (Struct_1414e7830_headSlot*)this;
    unsigned long long ret = (unsigned long long)node;  // src: GUESS (medium)
    BSRenderPass* next;  // src: GUESS (high)
    BSRenderPass* nextNode;  // src: GUESS (high)
    BSRenderPass* cur;  // src: GUESS (high)
    BSRenderPass* curNext;  // src: GUESS (high)
    if (node) {
        next = node->next;
        BSRenderPass_SetNext(node, 0);
        if (next) {
            do {
                nextNode = next->next;
                next->ClearRenderPass();
                next = nextNode;
            } while (nextNode);
        }
    } else {
        cur = (BSRenderPass*)headSlot->head;
        if (cur) {
            do {
                curNext = cur->next;
                cur->ClearRenderPass();
                cur = curNext;
            } while (curNext);
        }
        headSlot->head = 0;
    }
    return ret;  // src: GUESS (low)
}

// sub_1414e78e0  name: BSShaderProperty::RenderPassArray::Add  // src: FO4_PDB (order: between 1414e7590 and 1414e7ec0; position, no other candidate close, 2 direct neighbours paired; FO4 size 265, here 264)
// BSShaderProperty: create a shader-property node (with the alloc tag set to 0x1e) and append it to
// the end of the singly-linked chain whose head pointer is *chainHead (next link at +0x28). Returns the new node.
BSRenderPass* BSShaderProperty__RenderPassArray::Add(BSShader* renderArg2 /* src: GUESS (low) */, BSShaderProperty* renderArg3 /* src: GUESS (low) */, BSGeometry* renderArg4 /* src: GUESS (low) */, int renderArg5 /* src: GUESS (low) */, char renderArg6 /* src: GUESS (low) */, s64 extraArg0 /* src: GUESS (medium) */, s64 extraArg1 /* src: GUESS (medium) */, s64 extraArg2 /* src: GUESS (medium) */, s64 extraArg3 /* src: GUESS (medium) */) {
    SKD_FN(1414e78e0);
    s64* chainHead /* src: GUESS (medium) */ = (s64*)this;
    TagScope tag;  // src: GUESS (high) - RAII restore of the alloc tag
    long long extra[4];  // src: GUESS (high) - packed copy of the four trailing args
    extra[0] = extraArg0;
    extra[1] = extraArg1;
    extra[2] = extraArg2;
    extra[3] = extraArg3;
    BSRenderPass* node = (BSRenderPass*)renderArg2->MakeRenderPass(renderArg3, (BSTriShape*)renderArg4, renderArg5, renderArg6, extra);  // src: GUESS (medium) - new pass node [retyped node -> BSRenderPass: GUESS (confidence: low), read off the code]
    Struct_1414e78e0_tail* tail = (Struct_1414e78e0_tail*)*chainHead;  // src: GUESS (medium) - current chain head
    if (tail) {
        for (Struct_1414e78e0_i* i = (Struct_1414e78e0_i*)tail->unk28; i; i = (Struct_1414e78e0_i*)i->unk28)  // src: GUESS (medium) - walks to chain end
            tail = (Struct_1414e78e0_tail*)i;
        ((void (*)(BSRenderPass* tail, BSRenderPass* node))BSRenderPass_SetNext)((BSRenderPass*)tail, node);
    } else {
        *chainHead = (long long)node;
    }
    return node;
}

// sub_1414e79f0  name: BSShaderProperty::RenderPassArray::Replace  // src: FO4_PDB (order: between 1414e7590 and 1414e7ec0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 121, here 123)
void* BSShaderProperty__RenderPassArray::Replace(Struct_1414e7830* record /* src: GUESS (medium) */, BSShader* first /* src: GUESS (low) */, BSLightingShaderProperty* second /* src: GUESS (low) */, BSGeometry* third /* src: GUESS (low) */, int kind /* src: GUESS (low) */) {
    SKD_FN(1414e79f0);
    Opaque_1414e79f0_owner* owner /* src: GUESS (low) */ = (Opaque_1414e79f0_owner*)this;
    if (!record)
        return BSShaderProperty_RenderPassArray_Add(owner, first, second, third, kind, 0, nullptr, nullptr, nullptr, nullptr);
    record->unk10 = third;  // record layout: +0x10 pointer
    record->unk18 = kind;               // +0x18 int
    record->shader = first;             // +0x00 pointer
    record->shaderProperty = second;    // +0x08 pointer
    record->unk1C = 0;                  // +0x1C short cleared
    record->unk1E = 3;                  // +0x1E type tag
    return record;  // src: GUESS (low)
}

// sub_1414e7a80  name: BSShaderProperty::RenderPassArray::MoveHeadToOtherArray  // src: FO4_PDB (order: between 1414e7590 and 1414e7ec0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 51, here 51)
long long BSShaderProperty__RenderPassArray::MoveHeadToOtherArray(u64* outValue /* src: GUESS (low) */) {
    SKD_FN(1414e7a80);
    s64* listHead /* src: GUESS (medium) */ = (s64*)this;
    Struct_1414e7a80_node* node = (Struct_1414e7a80_node*)*listHead;  // src: GUESS (medium) detached node
    *listHead = node->unk28;  // advance head to next link at +0x28
    ((void (*)(BSRenderPass* a, BSRenderPass* b))BSRenderPass_SetNext)((BSRenderPass*)node, (BSRenderPass*)*outValue);  // src: GUESS (low)
    *outValue = (long long)node;
    return (long long)node;  // src: GUESS (low)
}

// sub_1414e78b0  name: BSShaderProperty::RenderPassArray::AddHead  // src: FO4_PDB (order: between 1414e7590 and 1414e7ec0; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 41, here 41)
void BSShaderProperty__RenderPassArray::AddHead(unsigned long long newValue /* src: GUESS (low) */) {
    SKD_FN(1414e78b0);
    u64* slot /* src: GUESS (low) */ = (u64*)this;
    ((void (*)(BSRenderPass* a, BSRenderPass* b))BSRenderPass_SetNext)((BSRenderPass*)newValue, (BSRenderPass*)*slot);
    *slot = newValue;
}
