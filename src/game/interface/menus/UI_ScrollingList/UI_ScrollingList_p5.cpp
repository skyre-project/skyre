// UI_ScrollingList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UI_ScrollingList.h
#include "types/UI_element.h"
#include "types/_nested.h"
#include "types/UI_Text3.h"
#include "types/UIImageTextureSlot.h"
#include "types/UIMenuListNode.h"
#include "types/UI_ScrollingList.h"
#include <stdint.h>
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/MemoryManager.h"
#include "types/UI_Button3.h"
#include <intrin.h>
#include <stddef.h>

namespace {
// Struct_14161a3c0_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14161a3c0_vtbl {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14161a3c0_vtbl) == 0x20, "Struct_14161a3c0_vtbl layout");
}

namespace {
// Struct_14161a3c0_vtbl_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14161a3c0_vtbl_2 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14161a3c0_vtbl_2) == 0x30, "Struct_14161a3c0_vtbl_2 layout");
}

namespace {
// Struct_14161b0c0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14161b0c0_unk00 {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_14161b0c0_unk00) == 0x28, "Struct_14161b0c0_unk00 layout");
}

// Opaque_14161b0c0_outRecord__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14161b0c0_outRecord__p;

namespace {
// Struct_14161af90_child1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14161af90_child1 {
    void* unk00;                        // 00
    char isVisible;                         // 08  src: GUESS (low)
    unsigned char _pad_9[0x7];
};
static_assert(sizeof(Struct_14161af90_child1) == 0x10, "Struct_14161af90_child1 layout");
}

namespace {
// Struct_14161b0c0_child: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14161b0c0_child {
    Struct_14161b0c0_unk00* unk00;  // 00
    unsigned char _pad_8[0x4];
    float left;                        // 0C  src: GUESS (medium)
    float top;                        // 10  src: GUESS (medium)
    float right;                        // 14  src: GUESS (medium)
    float bottom;                        // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x34];
    unsigned int controlId;  // 50  src: GUESS (low)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_14161b0c0_child) == 0x58, "Struct_14161b0c0_child layout");
}
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" void UI_element_SetVisible(char* a, unsigned char b);  // 1415e7770
extern "C" char AnimatedFloat_Update(char* p, float dt);  // 1415ed0f0
extern "C" void UI_listEntry_MoveCenterTo(void* a, float x, float y);  // 141622d50
extern "C" char vtbl_141b59b80[];
namespace {
struct UIElement {
    void** vtbl;
    unsigned char visible;
    unsigned char pad9[3];
    float x1;
    float y1;
    float x2;
    float y2;
};
}
extern "C" void DrawMenuImage(void* a, void* b);  // 1415d38f0
extern "C" void* DAT_14369aea8;
extern "C" char DAT_141b59b80[];
extern "C" void I_ScrollingList_SetItemComponentMode(void* self /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */, bool flag /* src: GUESS (medium) */);  // 141619ba0
extern "C" void UI_listEntry_HitTest();  // 141622de0
struct MemoryManager;
struct UI_Button3;
struct UI_element;
struct UI_image;
namespace {
// Struct_141619db0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141619db0_unk00 {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141619db0_unk00) == 0x48, "Struct_141619db0_unk00 layout");
}
namespace {
// Struct_141619db0_parentCont: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141619db0_parentCont {
    unsigned char _pad_0[0x58];
    unsigned long long childrenStart;           // 58  src: GUESS (medium)
    unsigned long long childrenEnd;           // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_141619db0_parentCont) == 0x68, "Struct_141619db0_parentCont layout");
}
namespace {
// Struct_141619db0_imageCtrl: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141619db0_imageCtrl {
    void* unk00;  // 00
    unsigned char _pad_8[0x4];
    unsigned char unk0C[0x8];           // 0C
    unsigned int width;                 // 14  src: GUESS (medium)
    unsigned int height;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x94];
    void* dimsSrc;  // B0  src: GUESS (low)
};
static_assert(sizeof(Struct_141619db0_imageCtrl) == 0xB8, "Struct_141619db0_imageCtrl layout");
}
namespace {
struct Rect16 {
    float x;
    float y;
    float w;
    float h;
};

struct Fn {
    void* data[8];
};
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* vtbl_141b59880;
extern "C" void* vtbl_141b5b660;
extern "C" float DAT_141b5beb4;
extern "C" __m128 DAT_141b5c1b0;
extern "C" __m128 DAT_141b5c1c0;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void UIContainer_SetContent(UI_Button3* self, void* content);  // 1415f1cd0
extern "C" void UI_Button3_AddCallback(UI_Button3* self, Fn src);  // 1415f1e80
extern "C" void UI_Button3_SetHighlighted(UI_Button3* self, char flag);  // 1415f2070
extern "C" UI_Button3* UI_Button3_ctor(void* self, void* a2, void* a3, void* r);  // 1415f2370
extern "C" UI_image* UI_image_ctor(UI_image* self, UI_element* a2);  // 1415f5e30
extern "C" void sub_141619d00(char* a);
namespace {
struct ObjA8 {
    char pad[0xA8];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* p, size_t size) noexcept {
        operator_delete_sized(p, size);
    }

    __forceinline ObjA8() {
        Rect16 r = {0.0f, 0.0f, 0.0f, 0.0f};
        UI_Button3_ctor(this, nullptr, nullptr, &r);
    }
};

struct ObjB8 {
    void* vtbl;
    char pad[0xB0];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* p, size_t size) noexcept {
        operator_delete_sized(p, size);
    }

    __forceinline ObjB8() {
        UI_image_ctor((UI_image*)this, nullptr);
        vtbl = &vtbl_141b59880;
    }
};
}

// sub_14161a3c0  name: I_ScrollingList::UpdateCarousel  // src: GUESS (confidence: medium) (auto-advance timer at 5.5s, wraps item positions over a 3840 span, toggles arrow visibility)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14161a3c0: UI scroller/carousel update method
void UI_ScrollingList::UpdateCarousel(float deltaTime /* src: GUESS (high) */) {
    SKD_FN(14161a3c0);
    AnimatedFloat_Update((char*)&this->scrollOffset, deltaTime);

    UIElement* leftArrow = (UIElement*)this->leftArrow;  // src: GUESS (medium)
    (*(void (**)(void*, float))((Struct_14161a3c0_vtbl*)leftArrow->vtbl)->unk18)(leftArrow, deltaTime);

    UIElement* rightArrow = (UIElement*)this->rightArrow;  // src: GUESS (medium)
    (*(void (**)(void*, float))((Struct_14161a3c0_vtbl*)rightArrow->vtbl)->unk18)(rightArrow, deltaTime);

    // auto-advance timer runs only when neither flag at 0x98/0x99 is set
    if (!this->isFocused && !this->isTileList) {
        float elapsed = deltaTime + this->autoAdvanceTime;  // src: GUESS (medium)
        this->autoAdvanceTime = elapsed;
        if (elapsed > 5.5f) {
            this->autoAdvanceTime = 0.0f;
            this->vf1A();
        }
    }

    if (this->visible) {
        UIElement** itemsBegin = (UIElement**)this->entriesBegin;  // src: GUESS (medium)
        UIElement** itemsEnd = (UIElement**)this->entriesEnd;  // src: GUESS (medium)
        if ((int)(itemsEnd - itemsBegin) > 0) {
            UIElement* firstChild = (UIElement*)this->titleText;  // src: GUESS (low)
            (*(void (**)(void*, float))((Struct_14161a3c0_vtbl*)firstChild->vtbl)->unk18)(firstChild, deltaTime);

            itemsBegin = (UIElement**)this->entriesBegin;
            itemsEnd = (UIElement**)this->entriesEnd;
            if ((int)(itemsEnd - itemsBegin) > 0) {
                int index = 0;  // src: GUESS (medium)
                intptr_t byteOffset = 0;  // src: GUESS (medium)
                do {
                    float spacing = this->itemSpacing;  // src: GUESS (medium)
                    intptr_t byteDiff = (char*)itemsEnd - (char*)itemsBegin;  // src: GUESS (medium)
                    float posX = (float)index * spacing + this->scrollOffset + this->originX;  // src: GUESS (medium)
                    // wrap item position around the 3840 span
                    if (posX > spacing + 3840.0f) {
                        posX -= (float)(int)(byteDiff >> 3) * spacing;
                    }
                    if (posX < -spacing) {
                        posX += (float)(int)(byteDiff >> 3) * spacing;
                    }

                    UIElement* elem = *(UIElement**)((char*)itemsBegin + byteOffset);  // src: GUESS (medium)
                    float posY = this->originY + this->itemOffsetY;  // src: GUESS (medium)
                    void (*setPos)(void*, float, float) = (void (*)(void*, float, float))elem->vtbl[7];  // src: GUESS (medium)
                    if (setPos == &UI_listEntry_MoveCenterTo) {
                        float elemLeft = elem->x1;
                        float elemTop = elem->y1;
                        float elemRight = elem->x2;
                        float elemBottom = elem->y2;
                        float dx = posX - (elemLeft + elemRight) * 0.5f;
                        float dy = posY - (elemTop + elemBottom) * 0.5f;
                        elem->x1 = elemLeft + dx;
                        elem->x2 = elemRight + dx;
                        elem->y1 = elemTop + dy;
                        elem->y2 = elemBottom + dy;
                    } else {
                        setPos(elem, posX, posY);
                        itemsBegin = (UIElement**)this->entriesBegin;
                    }

                    elem = *(UIElement**)((char*)itemsBegin + byteOffset);
                    (*(void (**)(void*, float))((Struct_14161a3c0_vtbl*)elem->vtbl)->unk18)(elem, deltaTime);

                    elem = *(UIElement**)((char*)this->entriesBegin + byteOffset);
                    if (!elem->visible) {
                        unsigned char visValue = this->visible;  // src: GUESS (medium)
                        void (*setVis)(char*, unsigned char) = (void (*)(char*, unsigned char))elem->vtbl[5];  // src: GUESS (medium)
                        if (setVis == &UI_element_SetVisible) {
                            elem->visible = visValue;
                        } else {
                            setVis((char*)elem, visValue);
                        }
                    }

                    itemsEnd = (UIElement**)this->entriesEnd;
                    ++index;
                    itemsBegin = (UIElement**)this->entriesBegin;
                    byteOffset += 8;
                } while (index < (int)(itemsEnd - itemsBegin));
            }
        }

        if ((size_t)(itemsEnd - itemsBegin) >= 4 && this->isTileList) {
            UI_element* rArrow = this->rightArrow;  // src: GUESS (medium)
            if (!rArrow->visible) {
                if ((char*)(*(void***)rArrow) == vtbl_141b59b80) {
                    rArrow->visible = 1;
                } else {
                    (*(void (**)(void*, bool))((Struct_14161a3c0_vtbl_2*)(*(void***)rArrow))->unk28)(rArrow, true);
                }

                UIElement* lArrow = (UIElement*)this->leftArrow;  // src: GUESS (medium)
                if ((char*)lArrow->vtbl == vtbl_141b59b80) {
                    lArrow->visible = 1;
                } else {
                    (*(void (**)(void*, bool))((Struct_14161a3c0_vtbl_2*)lArrow->vtbl)->unk28)(lArrow, true);
                }
            }
        }
    }
}

// sub_14161a700  name: I_ScrollingList::Update  // src: GUESS (confidence: low) (gated on flag at +0x8, loops over item vector at +0xa0/+0xa8 calling vfunc +0x10 on each; exact name)
// sub_14161a700: flag-gated vfunc dispatch over vector at +0xa0/+0xa8, with type-8 lookup fallback.
void UI_ScrollingList::Update() {
    SKD_FN(14161a700);
    if (!this->visible)
        return;
    if ((int)(((long long)this->entriesEnd - (long long)this->entriesBegin) >> 3) <= 0) {
        if (!this->isTileList) {
            UIMenuListNode* node = (UIMenuListNode*)g_pListNode_2;  // src: GUESS (medium)
            UIImageTextureSlot* target;  // src: GUESS (low)
            if (node) {
                while (node->id != 8) {
                    node = node->next;
                    if (!node) {
                        target = 0;
                        goto call_it;
                    }
                }
                target = node->data;
            } else {
                target = 0;
            }
        call_it:
            DrawMenuImage(&this->left, target);
        }
    } else {
        UI_Text3* owner = this->titleText;  // src: GUESS (medium)
        owner->vf2();
        long long itemsBegin = (long long)this->entriesBegin;  // src: GUESS (medium)
        int index = 0;  // src: GUESS (medium)
        if ((int)(((long long)this->entriesEnd - itemsBegin) >> 3) > 0) {
            long long offset = 0;  // src: GUESS (medium)
            do {
                if (!this->isTileList || index != this->selectedIndex || !this->isFocused) {
                    char* element = *(char**)((char*)*(long long*)&this->entriesBegin + offset);  // src: GUESS (medium)
                    (*(void (**)(void*))(*(char**)element + 0x10))(element);
                }
                itemsBegin = (long long)this->entriesBegin;
                ++index;
                offset += 8;
            } while (index < (int)(((long long)this->entriesEnd - itemsBegin) >> 3));
        }
    }
}

// sub_14161af90  name: I_ScrollingList::SetFlagPropagate  // src: GUESS (confidence: medium) (flag at +8, child objects at +0xf0/+0xf8, vfunc +0x28)
// Sets flag at +8; if element count >= 4 and +0x98 set, propagates flag to the two child objects (vfunc +0x28 unless ArrowScroller vtable).
unsigned long long UI_ScrollingList::SetFlagPropagate(unsigned char flag /* src: GUESS (medium) */) {
    SKD_FN(14161af90);
    unsigned long long count;  // src: GUESS (medium)
    ((char*)this)[8] = flag;
    count = (unsigned long long)((long long)this->entriesEnd - (long long)this->entriesBegin) >> 3;
    if (count >= 4 && ((char*)this)[0x98]) {
        UI_element* child1 = this->rightArrow;  // src: GUESS (medium)
        if ((void**)(*(void**)child1) == (void**)ArrowScroller_vftable)
            child1->visible = flag;
        else
            (*(void (**)(char*, unsigned int))((Struct_14161a3c0_vtbl_2*)(*(void**)child1))->unk28)((char*)child1, flag);
        Struct_14161af90_child1* child2 = (Struct_14161af90_child1*)this->leftArrow;  // src: GUESS (medium)
        count = (unsigned long long)child2->unk00;
        if ((void**)child2->unk00 == (void**)ArrowScroller_vftable)
            child2->isVisible = flag;
        else
            return (*(unsigned long long (**)(char*, unsigned int))(count + 0x28))((char*)child2, flag);
    }
    return count;  // src: GUESS (low)
}

// sub_14161b0c0  name: I_ScrollingList::HitTest  // src: GUESS (confidence: medium) (tests scroll-arrow and scrollbar children, then item array and bounds, writing child pointer and ind)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14161b0c0: resolve a hit/candidate for the given point (a2) into out record a3.
char UI_ScrollingList::HitTest(float* point /* src: GUESS (high) */, Opaque_14161b0c0_outRecord__p* outRecord__p /* src: GUESS (high) */) {
    clib::BSTArray<void>* outRecord = (clib::BSTArray<void>*)outRecord__p;
    SKD_FN(14161b0c0);
    if ((*(unsigned char (**)(void*))(*(char**)this->leftArrow + 0x20))(this->leftArrow) || this->rightArrow->vf4(point, outRecord)) {
        this->isFocused = 1;
        return 1;
    }
    if (!this->isTileList) {
        unsigned char hit;  // src: GUESS (medium)
        if ((*(unsigned char (**)(void*, float*, char*))(*(char**)this->entryButtons + 0x20))(this->entryButtons, point, (char*)outRecord)) {
            this->unkE0 = outRecord->pad0C;
            hit = 1;
        } else {
            hit = 0;
        }
        unsigned int curIndex = this->selectedIndex;  // src: GUESS (medium)
        if (hit) {
            this->isFocused = 1;
            outRecord->pad0C = curIndex;
            outRecord->capacity = 0xbb8;
            I_ScrollingList_SetItemComponentMode(&this->entryButtons, this->selectedIndex, true);
            return 1;
        }
        I_ScrollingList_SetItemComponentMode(&this->entryButtons, curIndex, true);
    }
    if (this->selectedIndex != -1) {
        char* itemsBegin = (char*)this->entriesBegin;  // src: GUESS (medium)
        unsigned long long idx = (unsigned long long)(long long)this->selectedIndex;  // src: GUESS (medium)
        if (idx < (unsigned long long)(((long long)this->entriesEnd - (long long)itemsBegin) >> 3)) {
            if ((*(unsigned char (**)(void*, float*, char*))(*(char**)*(char**)(itemsBegin + 8 * idx) + 0x20))(*(char**)(itemsBegin + 8 * idx), point, (char*)outRecord)) {
                outRecord->pad0C = this->selectedIndex;
                return 1;
            }
        }
    }
    char* items = (char*)this->entriesBegin;  // src: GUESS (medium)
    for (unsigned long long i = 0; i < (unsigned long long)(((long long)this->entriesEnd - (long long)items) >> 3); ++i) {  // src: GUESS (low)
        Struct_14161b0c0_child* child = (Struct_14161b0c0_child*)*(char**)(items + 8 * i);  // src: GUESS (medium)
        void* fn = child->unk00->unk20;  // src: GUESS (medium)
        if (fn == (void*)UI_listEntry_HitTest) {
            float px = *point;  // src: GUESS (medium)
            if (px <= child->right && px >= child->left) {
                float py = point[1];  // src: GUESS (medium)
                if (py <= child->bottom && py >= child->top && px > 20.0f) {
                    outRecord->data = child;
                    outRecord->pad14 = child->controlId;
                    goto LABEL_22;
                }
            }
        } else if (((unsigned char (*)(char*, float*, char*))fn)((char*)child, point, (char*)outRecord)) {
            goto LABEL_22;
        }
        items = (char*)this->entriesBegin;
        continue;
    LABEL_22:
        outRecord->pad0C = i;
        return 1;
    }
    if (*point <= this->right && *point >= this->left) {
        float pointY = point[1];  // src: GUESS (medium)
        if (pointY <= this->bottom && pointY >= this->top) {
            outRecord->data = this;
            outRecord->pad14 = this->unk50;
            return 1;
        }
    }
    return 0;
}

// sub_14161b3d0  name: I_ScrollingList::UpdateItems  // src: GUESS (confidence: low) (loops over vector at +0xa0/+0xa8, calls virtual slot 0x70 on each element, returns count)
// sub_14161b3d0: for each element of vector at this+0xa0 call vfunc+0x70; returns element count.
unsigned long long UI_ScrollingList::UpdateItems() {
    SKD_FN(14161b3d0);
    u64 index = 0;  // src: GUESS (high)
    unsigned long long count = ((unsigned long long)this->entriesEnd - (unsigned long long)this->entriesBegin) >> 3;  // src: GUESS (medium)
    if (count) {
        do {
            void* element = ((void**)this->entriesBegin)[index];  // src: GUESS (medium)
            (*(void (**)(void*))(*(char**)element + 0x70))(element);
            ++index;
            count = ((unsigned long long)this->entriesEnd - (unsigned long long)this->entriesBegin) >> 3;
        } while (index < count);
    }
    return count;  // src: GUESS (low)
}

// sub_141619db0  name: UI_ScrollingList::CreateListEntry  // src: GUESS (confidence: medium) (builds button and image controls, binds a callback to owner, attaches the entry to the owner's paren)
// sub_141619db0: constructs a UI button/image scroll control, binds sub_141619d00, and attaches it to the parent container
void UI_ScrollingList::CreateListEntry() {
    SKD_FN(141619db0);
    UI_ScrollingList* owner /* src: GUESS (medium) */ = this;
    UI_Button3* ctrl = (UI_Button3*)((new ObjA8()));  // src: GUESS (medium) (ObjA8 ctor then bound to parent)
    Struct_141619db0_imageCtrl* imageCtrl = (Struct_141619db0_imageCtrl*)(new ObjB8());  // src: GUESS (medium) (ObjB8 vtbl set in ctor)

    UIMenuListNode* node = (UIMenuListNode*)g_pListNode_2;  // src: GUESS (medium) (linked list walked for type 0x15)
    UIImageTextureSlot* dimsSrc;  // src: GUESS (low) (node payload providing width/height)
    if (node) {
        while (node->id != 0x15) {
            node = node->next;
            if (!node)
                goto label_14;
        }
        dimsSrc = node->data;
    } else {
    label_14:
        dimsSrc = nullptr;
    }

    imageCtrl->dimsSrc = dimsSrc;
    float rectW = kFloat_50;  // src: GUESS (medium) (default size when no source)
    float rectH = rectW;  // src: GUESS (medium) (default size when no source)
    if (dimsSrc) {
        rectH = dimsSrc->height;
        rectW = dimsSrc->width;
    }

    Rect16 rect; /* src: GUESS (medium) (layout rect passed to size/layout virtuals) */
    *(uint64_t*)&rect.x = 0;
    rect.w = rectW;
    rect.h = rectH;
    (*(void (**)(char*, Rect16*))((Struct_141619db0_unk00*)imageCtrl->unk00)->unk40)((char*)imageCtrl, &rect);

    _mm_storeu_ps(&rect.x, kVec4_0_0_25_25);
    if (imageCtrl->unk00 == &vtbl_141b59880) {
        (*(uint64_t*)&imageCtrl->unk0C) = 0;
        imageCtrl->width = 0x41C80000;
        imageCtrl->height = 0x41C80000;
    } else {
        (*(void (**)(char*, Rect16*))((Struct_141619db0_unk00*)imageCtrl->unk00)->unk40)((char*)imageCtrl, &rect);
    }

    UIContainer_SetContent(ctrl, imageCtrl);

    _mm_storeu_ps(&rect.x, kVec4_Neg5_Neg5_30_30);
    ctrl->vf8(&rect);

    Fn fn; /* src: GUESS (medium) (callback block: vtbl, handler, owner, self-ref) */
    fn.data[0] = &vtbl_141b5b660;
    fn.data[1] = (void*)&sub_141619d00;
    fn.data[2] = owner;
    fn.data[7] = &fn;
    UI_Button3_AddCallback(ctrl, fn);

    UI_Button3_SetHighlighted(ctrl, 0);

    Struct_141619db0_parentCont* parentCont = (Struct_141619db0_parentCont*)owner->entryButtons;  // src: GUESS (medium) (parent container of owner)
    if (parentCont->childrenStart == parentCont->childrenEnd) {
        UI_Button3_SetHighlighted(ctrl, 1);
        parentCont = (Struct_141619db0_parentCont*)owner->entryButtons;
    }

    ctrl->vf9(parentCont);

    char* container = (char*)owner->entryButtons;  // src: GUESS (medium) (parent container for attach call)
    (*(void (**)(char*, char*, int, int, int))(*(char**)container + 0x78))(container, (char*)ctrl, 1, 1, 0xC);
}
