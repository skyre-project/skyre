// TagField: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TagField.h
#include "polymorphic_object.h"
#include "types/UIImageTextureSlot.h"
#include "types/UIDisplayNode.h"
#include "types/UIMenuListNode.h"
#include "types/TagField.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14160b0e0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14160b0e0_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14160b0e0_unk00) == 0x18, "Struct_14160b0e0_unk00 layout");
}

namespace {
// Struct_14160b0e0_unk00_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14160b0e0_unk00_2 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x60];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk70[0x8];           // 70  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14160b0e0_unk00_2) == 0x78, "Struct_14160b0e0_unk00_2 layout");
}

namespace {
// Struct_14160b0e0_elem: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14160b0e0_elem {
    Struct_14160b0e0_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x50];
    void* label;                        // 58  src: GUESS (medium)
    void* unk60;                        // 60
};
static_assert(sizeof(Struct_14160b0e0_elem) == 0x68, "Struct_14160b0e0_elem layout");
}

namespace {
// Struct_14160b0e0_inner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14160b0e0_inner {
    Struct_14160b0e0_unk00_2* vtbl;    // 00  src: GUESS (medium)
    unsigned char visible;                // 08  src: GUESS (low) (field of UI_Text3)
    unsigned char _pad_9[0x17];
    void* viewport;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x40];
    unsigned long long textLength;  // 68  src: GUESS (low)
    unsigned char _pad_70[0x68];
    void* debugText;  // D8  src: GUESS (low) (field of UI_Text3)
};
static_assert(sizeof(Struct_14160b0e0_inner) == 0xE0, "Struct_14160b0e0_inner layout");
}
extern "C" char DAT_141b5b998[];
extern "C" char DAT_141b599b8[];
extern "C" char DAT_141b5be98[];
extern "C" char DAT_141b5be90[];
extern "C" void* DAT_14369aea8;
extern "C" int DAT_14369acb0;
extern "C" int DAT_14369acb4;
extern "C" void* DAT_14369ae18;
extern "C" void* DAT_14369ade0;
extern "C" void PopMenuViewport(void);  // 1415d3220
extern "C" void GFxDrawTextManager_SetDisplayState(void);  // 1415d3370
extern "C" void PushMenuViewport(void* rcx);  // 1415d3280
extern "C" void DrawMenuImage(void* rcx, void* rdx);  // 1415d38f0
extern "C" void GFxDrawTextManager_EndDisplay(void* rcx);  // 141181bb0
extern "C" char DAT_141b59a38[];
extern "C" void* crt_memmove(void*, const void*, unsigned long long);  // 1415a97f2

// sub_14160b0e0  name: TagField::Update  // src: GUESS (confidence: low) (iterates self's element list calling virtual update/draw, then computes bounds and runs UI tail)
// sub_14160b0e0: dispatch update/draw over a1's element list, then compute bounds and run the UI tail.
unsigned long long TagField::Update() {
    SKD_FN(14160b0e0);
    unsigned long long listEnd;  // src: GUESS (low)
    unsigned long long listBegin;  // src: GUESS (low)
    unsigned long long outValue;  // src: GUESS (low)
    unsigned long long idx;  // src: GUESS (low)
    Struct_14160b0e0_elem* elem;  // src: GUESS (medium)
    Struct_14160b0e0_inner* inner;  // src: GUESS (medium)
    void (*updateFn)(void*);  // src: GUESS (medium)
    UIDisplayNode* node;  // src: GUESS (medium)
    float minX;  // src: GUESS (low)
    float maxX;  // src: GUESS (low)
    float minY;  // src: GUESS (low)
    float maxY;  // src: GUESS (low)
    void* sceneRoot;  // src: GUESS (low)
    UIMenuListNode* listNode;  // src: GUESS (low)
    UIImageTextureSlot* listData;  // src: GUESS (low)
    float bounds[4];  // src: GUESS (medium)

    listEnd = (unsigned long long)this->tagsEnd;
    listBegin = (unsigned long long)this->tagsBegin;
    outValue = (listEnd - listBegin) >> 3;
    for (idx = 0; idx < outValue; ++idx) {
        // each entry is compared against a known vtable; matches take the inner-node path
        elem = (Struct_14160b0e0_elem*)*(char**)(listBegin + 8 * idx);
        if (elem->vtbl != (void*)UI_tag_vftable) {
            (*(void (**)(void*))(elem->vtbl)->unk10)(elem);
            goto L11;
        }
        inner = (Struct_14160b0e0_inner*)elem->label;
        updateFn = *(void (**)(void*))(inner->vtbl)->unk10;
        if (inner->vtbl != (void*)UI_Text3_vftable) {
            updateFn(inner);
            goto L10;
        }
        if (inner->textLength) {
            if (inner->debugText)
                goto L8;
            (*(void (**)(void*))(inner->vtbl)->unk70)(inner);
        }
        if (!inner->debugText)
            goto L10;
    L8:
        if (!inner->visible)
            goto L10;
        PushMenuViewport(inner->viewport);
        GFxDrawTextManager_SetDisplayState();
        (*(void (**)(void*))(*(char**)(inner->debugText) + 0x110))(inner->debugText);
        PopMenuViewport();
        (*(void (**)(void*))(*(char**)(elem->unk60) + 0x10))(elem->unk60);
        goto L11;
    L10:
        (*(void (**)(void*))(*(char**)(elem->unk60) + 0x10))(elem->unk60);
    L11:
        listEnd = (unsigned long long)this->tagsEnd;
        listBegin = (unsigned long long)this->tagsBegin;
        outValue = (listEnd - listBegin) >> 3;
    }
    if ((listEnd - listBegin) >> 3) {
        // walk the node chain, accumulating extents
        node = this->button3;
        minX = this->left;
        maxX = this->right;
        minY = this->bottom - *(float*)kFloat_30;
        maxY = this->bottom - *(float*)kFloat_25;
        while (node) {
            minX = minX + node->offsetX;
            maxX = maxX + node->offsetX;
            minY = minY + node->offsetY;
            maxY = maxY + node->offsetY;
            node = node->parent;
        }
        sceneRoot = (void*)this->viewport;
        bounds[0] = minX;
        bounds[1] = minY;
        bounds[2] = maxX;
        bounds[3] = maxY;
        PushMenuViewport(sceneRoot);
        // find the first list node tagged 5; its payload at +0x28 is passed on
        listNode = (UIMenuListNode*)g_pListNode_2;
        if (listNode) {
            while (listNode->id != 5) {
                listNode = listNode->next;
                if (!listNode)
                    goto L18;
            }
            listData = listNode->data;
        } else {
        L18:
            listData = nullptr;
        }
        DrawMenuImage(bounds, listData);
        if (g_MenuManager_UpdateViewportLayout_int_5) {
            if (g_MenuManager_UpdateViewportLayout_int_5 == 1) {
                (*(void (**)(void*))(*(char**)g_pGRenderer + 0x68))(g_pGRenderer);
            } else if (g_MenuManager_UpdateViewportLayout_int_5 == 2) {
                GFxDrawTextManager_EndDisplay(g_pGFxDrawTextManager);
            }
            g_MenuManager_UpdateViewportLayout_int_5 = 0;
        }
        outValue = (unsigned int)g_MenuManager_UpdateViewportLayout_int_6;
        if (g_MenuManager_UpdateViewportLayout_int_6 > 0)
            return (unsigned int)--g_MenuManager_UpdateViewportLayout_int_6;
    }
    return outValue;  // src: GUESS (low)
}

// sub_14160b310  name: TagField::ApplyToChildren  // src: GUESS (confidence: medium) (iterates begin/end vector at +0x58/+0x60, calls vfunc+0x50 per child, recurses into UI_tag children)
// Walks object list at +0x58/+0x60, dispatching vfunc+0x50; UI_tag objects recurse into their child list.
unsigned long long TagField::ApplyToChildren(void* ctx /* src: GUESS (low) */) {
    SKD_FN(14160b310);
    *(void**)&this->viewport = ctx;
    u64 i = 0;  // src: GUESS (high)
    unsigned long long result = ((long long)this->tagsEnd - (long long)this->tagsBegin) >> 3;  // src: GUESS (high)
    if (result) {
        do {
            TagField* obj = ((TagField**)this->tagsBegin)[i];  // src: GUESS (high)
            void* ctxCur = (void*)this->viewport;  // src: GUESS (medium)
            void (*vfunc)(void*, void*) = (void (*)(void*, void*))(*(const TagField_vtbl**)(obj))->vfA;  // src: GUESS (medium)
            if ((*(void**)(obj)) == (void*)UI_tag_vftable) {
                *(void**)&obj->viewport = ctxCur;
                u64 j = 0;  // src: GUESS (medium)
                if (((long long)(*(void**)&obj->childrenEnd) - (long long)obj->childrenBegin) >> 3) {
                    unsigned long long off = 0;  // src: GUESS (medium)
                    do {
                        TagField* child = *(TagField**)((char*)obj->childrenBegin + off);  // src: GUESS (medium)
                        ((void (*)(void*, void*))(*(const TagField_vtbl**)(child))->vfA)(child, ctxCur);
                        off += 8;
                        ++j;
                    } while (j < (unsigned long long)(((long long)(*(void**)&obj->childrenEnd) - (long long)obj->childrenBegin) >> 3));
                }
            } else {
                vfunc(obj, ctxCur);
            }
            ++i;
            result = ((long long)this->tagsEnd - (long long)this->tagsBegin) >> 3;
        } while (i < result);
    }
    return result;
}

// sub_14160b5f0  name: TagField::RemoveAllEntries  // src: GUESS (confidence: medium) (loops over the +0x58..+0x60 array, unlinks each entry, releases it, then resets the end pointer)
// sub_14160b5f0: iterate array at +0x58, unlink/notify each entry (TagField vtable special case), then clear array
unsigned long long TagField::RemoveAllEntries() {
    SKD_FN(14160b5f0);
    u64 index = 0;  // src: GUESS (medium)
    char* arrayBegin = (char*)this->tagsBegin;  // src: GUESS (medium)
    long long count = ((char*)this->tagsEnd - arrayBegin) >> 3;  // src: GUESS (medium)
    u64 result = count;  // src: GUESS (medium)
    if (result) {
        do {
            // entry is the object pointer stored in the array slot
            char* entry = *(char**)(arrayBegin + 8 * index);  // src: GUESS (medium)
            if (*(char**)this == TagField_vftable) {
                // same vtable as the special-case type: remove entry from the list at +0x38..+0x40
                char* end = (char*)(*(void**)&this->childrenEnd);  // src: GUESS (medium)
                char* it = (char*)this->childrenBegin;  // src: GUESS (medium)
                if (it != end) {
                    while (*(char**)it != entry) {
                        it += 8;
                        if (it == end)
                            goto LABEL_9;
                    }
                    if (it != end) {
                        crt_memmove(it, it + 8, end - (it + 8));
                        *(long long*)&this->childrenEnd -= 8;
                        (*(void (**)(void*, int))(*(char**)entry + 0x48))(entry, 0);
                    }
                }
            } else {
                // other types handle their own removal via vfD
                ((void (*)(void*, void*))(*(const TagField_vtbl**)this)->vfD)(this, entry);
            }
        LABEL_9: {
            // re-read the slot (the array may have changed) and release it
            char* item = ((char**)this->tagsBegin)[index];  // src: GUESS (medium)
            if (item)
                ((PolymorphicObject*)item)->DeletingDtor(1);
        }
            arrayBegin = (char*)this->tagsBegin;
            ++index;
            count = ((char*)this->tagsEnd - arrayBegin) >> 3;
            result = count;
        } while (index < result);
    }
    // clear the array by resetting its end to the begin pointer
    this->tagsEnd = arrayBegin;
    return result;
}
