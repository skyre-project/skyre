// name: AppendNode  // src: GUESS (confidence: medium) (appends new node to self's array via grow helper; sets node+0x38 offset from previous tail's length )
// sub_140e3c060: append a node to the a1 array (grow via sub_140e44f80) and set its +0x38 offset from the previous tail.
#include "types/Struct_140e426f0.h"
#include "types/Struct_140e3c060.h"
#include "types/Struct_140e3b390.h"
#include "types/GFxStyledText.h"
#include "types/StyledTextContextRecord.h"
#include <windows.h>
struct StyledTextContextRecord;

// Opaque_140e3c060_node: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e3c060_node;

namespace {
// Struct_140e3c060_prevNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e3c060_prevNode {
    unsigned long long text;           // 00  src: GUESS (medium)
    unsigned long long length;           // 08  src: GUESS (low)
    unsigned char _pad_10[0x28];
    unsigned long long offset;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_140e3c060_prevNode) == 0x40, "Struct_140e3c060_prevNode layout");
}

extern "C" StyledTextContextRecord* GFxStyledText_GetAllocator(void* self);  // 140e3e8f0
extern "C" void GArrayDataBase_ResizeNoConstruct(void* v, void* a, unsigned long long n);  // 140e44f80
extern "C" long long Scaleform_Render_Text_Paragraph_ctor(void* a, void* b, StyledTextContextRecord* c);  // 140e3b390

extern "C" void* sub_140e3c060(GFxStyledText* self, Struct_140e426f0* payload /* src: GUESS (low) */) {
    Struct_140e3b390* appended = 0;  // src: GUESS (medium) (returned node, stays 0 if alloc fails)
    unsigned long long tailOffset = 0;  // src: GUESS (medium) (offset of the new node from the previous tail)
    unsigned long long count = (unsigned long long)((self->Paragraphs_Size));  // src: GUESS (high) (array count)
    if (count) {
        Struct_140e3c060_prevNode* prevNode = (Struct_140e3c060_prevNode*)((unsigned long long**)(self->Paragraphs))[count - 1];  // src: GUESS (medium) (previous tail node)
        unsigned long long prevLen = prevNode->length;  // src: GUESS (low) (length of previous node's string)
        long long prevOffset = prevNode->offset;  // src: GUESS (low) (previous node's +0x38 offset)
        if (prevLen) {
            unsigned long long lastIdx = prevLen - 1;  // src: GUESS (low) (index of last character)
            unsigned short* lastChar;  // src: GUESS (low) (last character pointer)
            if (!prevNode->text || lastIdx >= prevLen)
                lastChar = 0;
            else
                lastChar = (unsigned short*)(prevNode->text + 2 * lastIdx);
            if (!*lastChar)
                --prevLen;
        }
        tailOffset = prevLen + prevOffset;
    }
    StyledTextContextRecord* ctx = GFxStyledText_GetAllocator(self);  // src: GUESS (low) (context used by node init)
    void* allocator = ctx->textBuffer;  // src: GUESS (low) (allocator object at ctx+0x30)
    // Alloc(size=0x48, info=0) through the allocator's vtable slot 0x50
    Opaque_140e3c060_node* node = (Opaque_140e3c060_node*)(*(void* (**)(void*, unsigned long long, void*))(*(char**)allocator + 0x50))(allocator, 0x48, 0);  // src: GUESS (low) (new node allocated from allocator)
    if (node)
        appended = (Struct_140e3b390*)Scaleform_Render_Text_Paragraph_ctor(node, payload, ctx);  // src: GUESS (low)
    GArrayDataBase_ResizeNoConstruct(&(self->Paragraphs), &(self->Paragraphs), (unsigned long long)((self->Paragraphs_Size)) + 1);
    ((void**)(self->Paragraphs))[(unsigned long long)((self->Paragraphs_Size))-1] = appended;
    Struct_140e3c060* result = (Struct_140e3c060*)((void**)(self->Paragraphs))[(unsigned long long)((self->Paragraphs_Size))-1];  // src: GUESS (medium) (new tail node, returned to caller)
    result->unk38 = tailOffset;
    return result;
}
