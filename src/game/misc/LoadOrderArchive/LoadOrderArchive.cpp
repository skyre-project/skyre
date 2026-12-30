// LoadOrderArchive: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LoadOrderArchive.h
#include "types/UI_bottomBar.h"
#include "types/_nested.h"
#include "types/LoadOrderArchive.h"
#include <windows.h>
#include <stddef.h>
#include <xmmintrin.h>
#include "ui_callback.h"
#include "global_names.h"  // global names

namespace {
// Struct_141618aa0_member: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141618aa0_member {
    unsigned char _pad_0[0x10];
    unsigned char arraySize[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141618aa0_member) == 0x18, "Struct_141618aa0_member layout");
}

namespace {
// Struct_141616d70_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141616d70_unk00 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141616d70_unk00) == 0x28, "Struct_141616d70_unk00 layout");
}

namespace {
// Struct_1416170b0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1416170b0_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1416170b0_unk00) == 0x18, "Struct_1416170b0_unk00 layout");
}

namespace {
// Struct_141616d70_button: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141616d70_button {
    Struct_141616d70_unk00* unk00;  // 00
    unsigned char _pad_8[0x4];
    float left;                        // 0C  src: GUESS (low) (field of UI_Button3)
    float top;                        // 10  src: GUESS (low) (field of UI_Button3)
    float right;                        // 14  src: GUESS (low) (field of UI_Button3)
    float bottom;                        // 18  src: GUESS (low) (field of UI_Button3)
    unsigned char _pad_1C[0x34];
    int kind;  // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_141616d70_button) == 0x58, "Struct_141616d70_button layout");
}

namespace {
// Struct_1416170b0_bar: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1416170b0_bar {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x30];
    char* childBegin;                        // 38  src: GUESS (medium)
    char* childEnd;                        // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1416170b0_bar) == 0x48, "Struct_1416170b0_bar layout");
}

namespace {
// Struct_1416170b0_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1416170b0_child {
    char* unk00;  // 00
    unsigned char _pad_8[0x30];
    char* childBegin;                        // 38  src: GUESS (medium)
    char* childEnd;                        // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1416170b0_child) == 0x48, "Struct_1416170b0_child layout");
}

namespace {
// Struct_141617230_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141617230_child {
    char* unk00;  // 00
    unsigned char _pad_8[0x30];
    long long childBegin;                    // 38  src: GUESS (medium)
    long long childEnd;                    // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_141617230_child) == 0x48, "Struct_141617230_child layout");
}

namespace {
// Struct_141617230_root: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141617230_root {
    char* unk00;  // 00
    unsigned char _pad_8[0x30];
    long long childBegin;                    // 38  src: GUESS (medium)
    long long childEnd;                    // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_141617230_root) == 0x48, "Struct_141617230_root layout");
}

// Opaque_141616d70_result__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141616d70_result__p;

// Opaque_141616f70_r8Arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141616f70_r8Arg;

namespace {
// Struct_141617230_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141617230_node {
    unsigned char _pad_0[0xC];
    float x;                        // 0C  src: GUESS (medium)
    float y;                        // 10  src: GUESS (medium)
    float width;                        // 14  src: GUESS (medium)
    float height;                        // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_141617230_node) == 0x20, "Struct_141617230_node layout");
}

namespace {
// Struct_141616f70_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141616f70_list {
    void* begin;                        // 00  src: GUESS (medium)
    long long end;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141616f70_list) == 0x10, "Struct_141616f70_list layout");
}

struct UI_Button3;
namespace {
// Struct_141617230_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141617230_target {
    void* prev;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x4];
    float x;                        // 0C  src: GUESS (medium)
    float y;                        // 10  src: GUESS (medium)
    float width;                        // 14  src: GUESS (medium)
    float height;                        // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_141617230_target) == 0x20, "Struct_141617230_target layout");
}
extern "C" void UI_Button3_SetHighlighted(UI_Button3* self, char flag);  // 1415f2070
extern "C" char DAT_141b59cc8[];
extern "C" char DAT_141b59790[];
extern "C" void I_bottomBar_ResetButtonComponentModes(void* self);  // 1415e4f90
extern "C" char DAT_141b58f80[];
extern "C" char DAT_141b58fa0[];
extern "C" void UI_Button3_Activate(void* p /* src: GUESS (low) */);  // 1415f1da0
extern "C" void UIPageManager_NavigateToPage_ee420(void* self /* src: GUESS (low) */, int edx /* src: GUESS (low) */, void* r8 /* src: GUESS (low) */, bool r9 /* src: GUESS (low) */);  // 1415ee420
extern "C" void SendMarketplaceEvent_c1cc0(unsigned code /* src: GUESS (low) */, void* a2 /* src: GUESS (low) */, void* a3 /* src: GUESS (low) */, void* a4 /* src: GUESS (low) */);  // 1415c1cc0
extern "C" void I_bottomBar_UpdateLayout(void*);  // 1415e4ea0
extern "C" char DAT_141b59880[];
extern "C" char DAT_141b5b450[];
extern "C" void Sizing_mpSizer_DeleteAllChildren(char* self);  // 1415e6ae0
extern "C" void SharedPtrControlBlock_Decref(void* param);  // 14010bd30
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void ReleaseEntryArray_0bf00(void* p);  // 14010bf00
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void DestroyElementVector(long long* p);  // 14011d100
extern "C" void _invalid_parameter_noinfo_noreturn();
extern "C" char DAT_141b5c180[];
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
namespace {
struct CtorGuard {
    void* obj;
    explicit CtorGuard(void* o) : obj(o) {}
    ~CtorGuard() {}
};
}
extern "C" const char* StringInternMap_GetOrInsert(const char* key);  // 1415c0f90
extern "C" void* UI_DialogYesNo_Create(LoadOrderArchive* archive, const char* text, ui::Callback yes, ui::Callback no);  // 141617af0
extern "C" void LoadOrderArchive_Load(LoadOrderArchive* archive);  // 141617420
extern "C" void EmptyFunction_17ab0(LoadOrderArchive* archive);  // 141617ab0
extern "C" char vtbl_141b5b500[];
extern "C" void sub_141617920(LoadOrderArchive* archive);

// sub_141616d00  name: LoadOrderArchive::SetSelectedSlot  // src: GUESS (confidence: medium) (deselects the current slot, stores the requested index in unkD8, then selects the new slot via SetCo)
// sub_141616d00: if a2 requests (a2[5]==1, a2[4]==0), clear flag on current slot, set a1+0xd8 = a2[3], set flag on new slot.
void LoadOrderArchive::SetSelectedSlot(int* request /* src: GUESS (medium) */) {
    SKD_FN(141616d00);
    // Only act when the request is flagged (request[5]==1) and not marked (request[4]==0).
    if (request[5] == 1 && !request[4]) {
        void** slots = (void**)this->buttons;  // src: GUESS (medium) slot table
        int cur = this->selectedIndex;  // src: GUESS (medium) current slot index
        // Deselect the current slot before switching.
        UI_Button3_SetHighlighted((UI_Button3*)slots[cur], 0);
        int newSlot = request[3];  // src: GUESS (medium) requested slot index
        this->selectedIndex = newSlot;
        slots = (void**)this->buttons;
        // Select the newly requested slot.
        UI_Button3_SetHighlighted((UI_Button3*)slots[newSlot], 1);
    }
}

// sub_141616d70  name: LoadOrderArchive::HitTestButtons  // src: GUESS (confidence: medium) (UI_Button3 hit-test then UI_bottomBar fallback)
// Hit-test UI buttons (UI_Button3 array) then UI_bottomBar fallback; fills result record at a3.
char LoadOrderArchive::HitTestButtons(float* point /* src: GUESS (medium) */, Opaque_141616d70_result__p* result__p /* src: GUESS (medium) */) {
    clib::BSTArray<void>* result = (clib::BSTArray<void>*)result__p;
    SKD_FN(141616d70);
    char hit = 0;  // src: GUESS (high) (set to 1 when a button or bar reports a hit)
    size_t i = 0;  // src: GUESS (high) (loop index into the button array)
    char* buttons = (char*)this->buttons;  // src: GUESS (medium) (UI_Button3 array base)
    if ((((char*)this->buttonsEnd) - buttons) >> 3) {
        do {
            Struct_141616d70_button* button = (Struct_141616d70_button*)*(char**)(buttons + 8 * i);  // src: GUESS (medium) (button record)
            if (button->unk00 == (void*)UI_Button3_vftable) {
                // UI_Button3 hit test: enabled flags and point inside its bounds
                if (((char*)button)[8] && ((char*)button)[9] && ((char*)button)[0xA] &&
                    point[0] <= button->right && point[0] >= button->left &&
                    point[1] <= button->bottom && point[1] >= button->top) {
                    UI_Button3_SetHighlighted((UI_Button3*)*(char**)(buttons + 8 * i), 1);
                    result->data = button;
                    result->pad14 = button->kind;
                    result->pad0C = (int)i;
                    hit = 1;
                    result->size = 0;
                    this->selectedIndex = i;
                    goto next;
                }
                UI_Button3_SetHighlighted((UI_Button3*)*(char**)(buttons + 8 * i), 0);
            } else if ((*(unsigned char(__fastcall**)(char*, float*, char*))(button->unk00)->unk20)((char*)button, point, (char*)result)) {
                result->pad0C = (int)i;
                hit = 1;
                result->size = 0;
                this->selectedIndex = i;
            }
        next:
            buttons = (char*)this->buttons;
            ++i;
        } while (i < (size_t)(((char*)this->buttonsEnd - buttons) >> 3));
        if (hit)
            return 1;
    }
    {
        UI_bottomBar* bar = (UI_bottomBar*)this->bottomBar;  // src: GUESS (medium) (UI_bottomBar)
        if (*(void**)bar == (void*)UI_bottomBar_vftable) {
            I_bottomBar_ResetButtonComponentModes(bar);
            float px = point[0];  // src: GUESS (medium) (point x)
            if (px <= bar->right) {
                float left = bar->left;  // src: GUESS (medium) (bar left edge)
                if (px >= left) {
                    float py = point[1];  // src: GUESS (medium) (point y)
                    if (py <= bar->bottom) {
                        float top = bar->top;  // src: GUESS (medium) (bar top edge)
                        if (py >= top) {
                            char* child = (char*)bar->rootElement;  // src: GUESS (medium) (child sub-object)
                            float local[2];  // src: GUESS (medium) (point relative to bar)
                            local[0] = px - left;
                            local[1] = py - top;
                            if (!(*(unsigned char(__fastcall**)(char*, float*, char*))(*(char**)child + 0x20))(child, local, (char*)result)) {
                                result->data = bar;
                                result->pad14 = (int)bar->hitId;
                                result->size = 1;
                                return 1;
                            }
                            result->size = 1;
                            return 1;
                        }
                    }
                }
            }
        } else if (bar->vf4(point, result)) {
            result->size = 1;
            return 1;
        }
        result->data = 0;
        result->pad14 = 0x10;
        return 1;
    }
}

// sub_141616f70  name: LoadOrderArchive::HandleMenuFocusInput  // src: GUESS (confidence: medium) (clears menu input flags, steps focusIdx up/down through entry array, calls UI_Button3::SetComponentM)
// Menu focus/cancel dispatch: clears dirty flags on a2 and updates the focused menu entry.
void LoadOrderArchive::HandleMenuFocusInput(char* menu /* src: GUESS (low) */) {
    SKD_FN(141616f70);
    char focusFlag = menu[0x18c];  // src: GUESS (low)
    menu[0x18c] = 0;
    if (focusFlag)
        UI_Button3_Activate(((void**)this->buttons)[this->selectedIndex]);

    char flag178 = menu[0x178];  // src: GUESS (low)
    menu[0x178] = 0;
    if (flag178) {
        Struct_141616f70_list* list = (Struct_141616f70_list*)this->unk60;  // src: GUESS (medium)
        long long count = (list->end - (long long)list->begin) >> 2;  // src: GUESS (medium)
        int lastValue = 0;  // src: GUESS (low)
        if (count > 1)
            lastValue = *(int*)((char*)list->begin + 4 * count - 8);
        Opaque_141616f70_r8Arg* r8Arg = nullptr;  // src: GUESS (low)
        UIPageManager_NavigateToPage_ee420(list, lastValue, r8Arg, true);
        void* r9Arg;  // src: GUESS (low)
        void* r10Arg;  // src: GUESS (low)
        SendMarketplaceEvent_c1cc0(3, str_UIMenuCancel, r9Arg, r10Arg);
        return;
    }

    char flag60 = menu[0x60];  // src: GUESS (low)
    menu[0x60] = 0;
    char* entry;  // src: GUESS (low)
    int newIndex;  // src: GUESS (low)
    if (flag60) {
        long long focusIdx = this->selectedIndex;  // src: GUESS (medium)
        newIndex = 0;
        if ((int)focusIdx - 1 >= 0)
            newIndex = (int)focusIdx - 1;
        if (newIndex == (int)focusIdx)
            goto LABEL_19;
        entry = ((char**)this->buttons)[focusIdx];
    } else {
        unsigned char flag74 = menu[0x74];  // src: GUESS (low)
        menu[0x74] = 0;
        if (!flag74)
            return;
        long long curIdx = this->selectedIndex;  // src: GUESS (medium)
        char* entries = (char*)this->buttons;  // src: GUESS (medium)
        newIndex = (int)(((long long)this->buttonsEnd - (long long)entries) >> 3) - 1;
        if ((int)curIdx + 1 <= newIndex)
            newIndex = (int)curIdx + 1;
        if (newIndex == (int)curIdx)
            goto LABEL_19;
        entry = *(char**)(entries + 8 * curIdx);
    }
    // deselect the old entry, select the new one
    UI_Button3_SetHighlighted((UI_Button3*)entry, 0);  // src: GUESS (low)
    this->selectedIndex = newIndex;
    UI_Button3_SetHighlighted((UI_Button3*)((char**)this->buttons)[newIndex], 1);  // src: GUESS (low)

LABEL_19: {
    void* r9Arg;  // src: GUESS (low)
    void* r10Arg;  // src: GUESS (low)
    SendMarketplaceEvent_c1cc0(3, str_UIMenuFocus_copy2, r9Arg, r10Arg);
}
}

// sub_1416170b0  name: LoadOrderArchive::Update  // src: GUESS (confidence: medium) (Calls vtable slot 0x10 on owned members and child vector, then special-cases UI_bottomBar and UI_But)
// sub_1416170b0: dispatches update vcalls over child vectors, with UI_Button3/UI_bottomBar special cases.
unsigned __int64 LoadOrderArchive::Update() {
    SKD_FN(1416170b0);
    void* obj;  // src: GUESS (medium)
    obj = this->backgroundImage;
    (*(void (**)(void*))(*(char**)obj + 0x10))(obj);
    obj = this->messageText;
    (*(void (**)(void*))(*(char**)obj + 0x10))(obj);
    char* childBegin = (char*)this->buttons;  // src: GUESS (medium)
    unsigned __int64 dispatched = 0;  // src: GUESS (medium)
    unsigned __int64 i = 0;  // src: GUESS (medium)
    for (; i < (unsigned __int64)(((char*)this->buttonsEnd - childBegin) >> 3); ++i) {
        Struct_1416170b0_child* child = (Struct_1416170b0_child*)*(char**)(childBegin + 8 * i);  // src: GUESS (medium)
        void (*updateFn)(void*) = *(void (**)(void*))(child->unk00 + 0x10);  // src: GUESS (medium)
        if (child->unk00 == UI_Button3_vftable) {
            if (((char*)child)[8]) {
                for (unsigned __int64 j = 0; j < (unsigned __int64)((child->childEnd - child->childBegin) >> 3); ++j) {
                    void* grandchild = *(void**)(child->childBegin + 8 * j);  // src: GUESS (low)
                    (*(void (**)(void*))(*(char**)grandchild + 0x10))(grandchild);
                }
            }
        } else {
            updateFn(child);
        }
        childBegin = (char*)this->buttons;
    }
    obj = this->selectionImage;
    (*(void (**)(void*))(*(char**)obj + 0x10))(obj);
    Struct_1416170b0_bar* bar = (Struct_1416170b0_bar*)this->bottomBar;  // src: GUESS (low)
    unsigned __int64 ret = bar->unk00;  // src: GUESS (low)
    unsigned __int64 (*tailFn)(void*) = *(unsigned __int64 (**)(void*))((Struct_1416170b0_unk00*)bar->unk00)->unk10;  // src: GUESS (low)
    if ((char*)bar->unk00 != UI_bottomBar_vftable)
        return tailFn(bar);  // src: GUESS (low)
    if (!((char*)bar)[0x68]) {
        I_bottomBar_UpdateLayout(bar);
        ((char*)bar)[0x68] = 1;
    }
    if (((char*)bar)[8]) {
        ret = (bar->childEnd - bar->childBegin) >> 3;
        if (ret) {
            do {
                void* item = *(void**)(bar->childBegin + 8 * dispatched);  // src: GUESS (low)
                (*(void (**)(void*))(*(char**)item + 0x10))(item);
                ++dispatched;
                ret = (bar->childEnd - bar->childBegin) >> 3;
            } while (dispatched < ret);
        }
    }
    return ret;  // src: GUESS (low)
}

// sub_141617230  name: LoadOrderArchive::UpdateNodes  // src: GUESS (confidence: low) (loops over child list, calls vfunc 0x18, copies a transform)
void** LoadOrderArchive::UpdateNodes(float f /* src: GUESS (medium) */) {
    SKD_FN(141617230);
    unsigned long long childIndex = 0;  // src: GUESS (medium)
    while (childIndex < (unsigned long long)(((long long)this->buttonsEnd - (long long)this->buttons) >> 3)) {
        Struct_141617230_child* child = (Struct_141617230_child*)((char**)this->buttons)[childIndex];  // src: GUESS (medium)
        void (*childUpdate)(void*, float) = *(void (**)(void*, float))(child->unk00 + 0x18);  // src: GUESS (medium)
        if (child->unk00 == UI_Button3_vftable) {
            // container child: update each of its own children
            unsigned long long grandIndex = 0;  // src: GUESS (medium)
            while (grandIndex < (unsigned long long)((child->childEnd - child->childBegin) >> 3)) {
                char* grandchild = ((char**)child->childBegin)[grandIndex];  // src: GUESS (medium)
                (*(void (**)(void*, float))(*(char**)grandchild + 0x18))(grandchild, f);
                grandIndex++;
            }
        } else {
            childUpdate(child, f);
        }
        childIndex++;
    }
    unsigned long long idx = 0;  // src: GUESS (medium)
    Struct_141617230_root* root = (Struct_141617230_root*)this->bottomBar;  // src: GUESS (medium)
    void (*rootUpdate)(void*, float) = *(void (**)(void*, float))(root->unk00 + 0x18);  // src: GUESS (medium)
    if (root->unk00 == UI_bottomBar_vftable) {
        while (idx < (unsigned long long)((root->childEnd - root->childBegin) >> 3)) {
            char* item = ((char**)root->childBegin)[idx];  // src: GUESS (medium)
            (*(void (**)(void*, float))(*(char**)item + 0x18))(item, f);
            idx++;
        }
    } else {
        rootUpdate(root, f);
    }
    // node selected by unkD8 supplies the bounds copied into the target
    Struct_141617230_node* node = (Struct_141617230_node*)((char**)this->buttons)[(__int64)this->selectedIndex];  // src: GUESS (medium)
    Struct_141617230_target* target = (Struct_141617230_target*)this->selectionImage;  // src: GUESS (medium)
    float bounds[4];  // src: GUESS (low)
    bounds[0] = node->x;
    bounds[1] = node->y;
    bounds[2] = node->width;
    bounds[3] = node->height;
    void** prev = (void**)target->prev;  // src: GUESS (medium)
    if ((void**)target->prev != (void**)UI_image3_vftable) {
        // target has a custom setter: defer to its vtable slot 8
        return (void**)((void* (*)(void*, void*))((void**)prev)[8])(target, bounds);
    }
    target->x = bounds[0];
    target->y = bounds[1];
    target->width = bounds[2];
    target->height = bounds[3];
    return prev;  // src: GUESS (low)
}

// sub_141618840  name: LoadOrderArchive::~LoadOrderArchive  // src: GUESS (confidence: high) (resets vptr to class vtable, releases members, then tail-calls base dtor sub_1415e7980)
// LoadOrderArchive dtor: reset vptr, release members at +0x58/+0xe8/+0xc0/+0x80/+0x68, tail-call base dtor sub_1415e7980.
void LoadOrderArchive::Destruct() {
    SKD_FN(141618840);
    try {
        (*(void**)this) = LoadOrderArchive_vftable;
        Sizing_mpSizer_DeleteAllChildren((char*)this->bottomBar);
        long long arrayBlock = (long long)(*(void**)&this->unkE8);  // src: GUESS (medium) array block pointer at +0xe8
        if (arrayBlock) {
            unsigned entryCount = this->unkE8.size;  // src: GUESS (medium) entry count
            if (entryCount) {
                long long* entryCursor = (long long*)(arrayBlock + 8);  // src: GUESS (low) entry cursor
                size_t remaining = entryCount;  // src: GUESS (low) remaining entries
                do {
                    if (*entryCursor)
                        SharedPtrControlBlock_Decref((void*)*entryCursor);
                    entryCursor += 2;
                    --remaining;
                } while (remaining);
            }
            BSTArrayHeapAllocator_Deallocate((void**)&this->unkE8);
            this->unkE8.size = 0;
        }
        ReleaseEntryArray_0bf00(&this->unkE8);
        char* bufferStart = (char*)this->buttons;  // src: GUESS (medium) buffer start
        if (bufferStart) {
            if ((((size_t)this->buttonsCapacityEnd - (size_t)bufferStart) & ~(size_t)7) >= 0x1000) {
                if ((size_t)(bufferStart - *(char**)(bufferStart - 8) - 8) > 0x1f)
                    _invalid_parameter_noinfo_noreturn();
                bufferStart = *(char**)(bufferStart - 8);
            }
            ((void (*)(char*))operator_delete_sized)(bufferStart);
            this->buttons = NULL;
            this->buttonsEnd = NULL;
            this->buttonsCapacityEnd = NULL;
        }
        DestroyElementVector(&this->unk80);
        DestroyElementVector(&this->entries);
    } catch (...) {
        throw;
    }
    this->UI_element::Destruct();
}

// sub_141618aa0  name: LoadOrderArchive::LoadOrderArchive  // src: GUESS (confidence: high) (ctor: base init, vtable store, zeroed fields)
// LoadOrderArchive ctor: base init, vtable store, zero fields, construct members at +0xE8/+0xF8.
LoadOrderArchive* LoadOrderArchive::Construct() {
    SKD_FN(141618aa0);
    CtorGuard guard((void*)this);  // src: GUESS (medium)
    // Base init first; the vtable is overwritten with the derived one afterwards.
    __m128 rect = *(const __m128*)kVec4_0_0_1_1;  // src: GUESS (low)
    this->UI_element::Construct(0, 0, (const float*)&rect);
    (*(void**)this) = LoadOrderArchive_vftable;
    this->entries = 0;
    this->entriesEnd = 0;
    this->unk78 = 0;
    this->unk80 = 0;
    this->unk88 = 0;
    this->unk90 = 0;
    this->buttons = nullptr;
    this->buttonsEnd = nullptr;
    this->buttonsCapacityEnd = nullptr;
    // Embedded members at +0xE8 and +0xF8 (second init call is at member + 0x10).
    Struct_141618aa0_member* member = (Struct_141618aa0_member*)&this->unkE8;  // src: GUESS (low)
    BSTArrayHeapAllocator_ctor((char*)member);
    BSTArrayBase_ctor((char*)&member->arraySize);
    return this;
}

// sub_141617d00  name: LoadOrderArchive::AskToLoadLoadOrder  // src: GUESS (confidence: medium) (opens a yes / no dialog with the text "CreationsLoadOrderOverwrite")
// sub_141617d00: asks the player whether the load order of the archive may overwrite the one of now. "Yes" runs
// sub_141617420, "no" does nothing.
void LoadOrderArchive::AskToLoadLoadOrder() {
    SKD_FN(141617d00);
    UI_DialogYesNo_Create(this, StringInternMap_GetOrInsert("CreationsLoadOrderOverwrite"), ui::Callback(vtbl_141b5b500, LoadOrderArchive_Load, this),
                          ui::Callback(vtbl_141b5b500, EmptyFunction_17ab0, this));
}

// sub_141617d90  name: LoadOrderArchive::AskToSaveLoadOrder  // src: GUESS (confidence: medium) (opens a yes / no dialog with the text "CreationsLoadOrderSave")
// sub_141617d90: asks the player whether the load order of now shall go into the archive. "Yes" runs
// sub_141617920, "no" does nothing.
void LoadOrderArchive::AskToSaveLoadOrder() {
    SKD_FN(141617d90);
    UI_DialogYesNo_Create(this, StringInternMap_GetOrInsert("CreationsLoadOrderSave"), ui::Callback(vtbl_141b5b500, sub_141617920, this),
                          ui::Callback(vtbl_141b5b500, EmptyFunction_17ab0, this));
}
