// Options: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Options.h
#include "types/UI_bottomBar.h"
#include "types/_nested.h"
#include "types/OptionsValueList.h"
#include "types/UI_Button3.h"
#include "types/Options.h"
#include <windows.h>
#include <intrin.h>
#include "marketplace_category.h"
#include "options_sure_prompt.h"
#include <xmmintrin.h>
#include "ui_bottom_bar.h"
#include "global_names.h"  // global names

namespace {
// Struct_1416042e0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1416042e0_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1416042e0_unk00) == 0x18, "Struct_1416042e0_unk00 layout");
}

namespace {
// Struct_141604460_handler: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141604460_handler {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141604460_handler) == 0x48, "Struct_141604460_handler layout");
}

namespace {
// Struct_1416042e0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1416042e0_entry {
    Struct_1416042e0_unk00* unk00;      // 00
    char isVisible;                         // 08  src: GUESS (low)
    unsigned char _pad_9[0x2F];
    long long childBegin;                    // 38  src: GUESS (medium)
    long long childEnd;                    // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1416042e0_entry) == 0x48, "Struct_1416042e0_entry layout");
}

namespace {
// Struct_1416042e0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1416042e0_owner {
    unsigned long long unk00;           // 00
    char isVisible;                         // 08  src: GUESS (low)
    unsigned char _pad_9[0x2F];
    long long childBegin;                    // 38  src: GUESS (medium)
    long long childEnd;                    // 40  src: GUESS (medium)
    unsigned char _pad_48[0x20];
    char isLayoutDone;  // 68  src: GUESS (medium)
    unsigned char _pad_69[0x7];
};
static_assert(sizeof(Struct_1416042e0_owner) == 0x70, "Struct_1416042e0_owner layout");
}

namespace {
// Struct_141604460_bottom: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141604460_bottom {
    char* unk00;  // 00
    unsigned char _pad_8[0x30];
    long long childBegin;                    // 38  src: GUESS (medium)
    long long childEnd;                    // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_141604460_bottom) == 0x48, "Struct_141604460_bottom layout");
}

namespace {
// Struct_141604460_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141604460_obj {
    char* unk00;  // 00
    unsigned char _pad_8[0x30];
    long long childBegin;                    // 38  src: GUESS (medium)
    long long childEnd;                    // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_141604460_obj) == 0x48, "Struct_141604460_obj layout");
}

// Opaque_141603fa0_hitRecord__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141603fa0_hitRecord__p;
// Opaque_1415c1cc0_extraArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415c1cc0_extraArg;

namespace {
// Struct_141604460_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141604460_target {
    Struct_141604460_handler* handler;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x4];
    int x;                          // 0C  src: GUESS (medium)
    int y;                          // 10  src: GUESS (medium)
    int width;                          // 14  src: GUESS (medium)
    int height;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_141604460_target) == 0x20, "Struct_141604460_target layout");
}
extern "C" char vtbl_141b59790[];
extern "C" char vtbl_141b59cc8[];
extern "C" void UI_Button3_SetHighlighted(char* self, char flag);  // 1415f2070
extern "C" char DAT_141b59cc8[];
extern "C" char DAT_141b59790[];
extern "C" void I_bottomBar_ResetButtonComponentModes(char* self);  // 1415e4f90
extern "C" void SendMarketplaceEvent_c1cc0(unsigned code, void* payload, void* extra, Opaque_1415c1cc0_extraArg* extra2);
extern "C" void UI_Button3_Activate(void* self);  // 1415f1da0
extern "C" void UIPageManager_NavigateToPage_ee420(void* self, int v, void* param /* src: GUESS (low) */, bool flag);  // 1415ee420
extern "C" void I_bottomBar_UpdateLayout(void* p /* src: GUESS (low) */);  // 1415e4ea0
extern "C" char DAT_141b59880[];
extern "C" char DAT_141b5c180[];
extern "C" char DAT_141b5a808[];
extern "C" void sub_141604650(Options* options);
extern "C" void* UIMessageManager_CreateDialogMessage(const __m128* rect, const char* text);  // 1415f90c0
extern "C" const __m128 DAT_141b5c690;
extern "C" void* DAT_14369acd8;
extern "C" void sub_141604760(Options* options);
extern "C" void sub_141604850(Options* options);
extern "C" void sub_1416048b0(Options* options);
extern "C" void sub_141604920(Options* options);

// sub_141603f30  name: Options::SetActiveButton  // src: GUESS (confidence: medium) (deactivates the button at current index unkC0, activates the params[3] slot via UI_Button3::SetCompo)
// sub_141603f30: if a2[5]==1 && !a2[4], deactivate current slot (self+0xc0) and activate slot a2[3].
void Options::SetActiveButton(int* params /* src: GUESS (low) */) {
    SKD_FN(141603f30);
    if (params[5] == 1 && !params[4]) {
        UI_Button3_SetHighlighted(((char**)this->buttonsBegin)[(long long)this->selectedIndex], 0);
        int slot = params[3];  // src: GUESS (medium) new active slot index
        this->selectedIndex = slot;
        UI_Button3_SetHighlighted(((char**)this->buttonsBegin)[(long long)slot], 1);
    }
}

// sub_141603fa0  name: UI_Options::HitTestButtons  // src: GUESS (confidence: medium) (UI_Button3 array scan with UI_bottomBar fallback)
// Scan UI button array (UI_Button3 hit-test) with UI_bottomBar fallback; fills hit record hitRecord.
char Options::HitTestButtons(float* pos /* src: GUESS (medium) */, Opaque_141603fa0_hitRecord__p* hitRecord__p /* src: GUESS (medium) */) {
    clib::BSTArray<void>* hitRecord = (clib::BSTArray<void>*)hitRecord__p;
    SKD_FN(141603fa0);
    char found = 0;  // src: GUESS (medium) set when a button is hit
    unsigned long long idx = 0;  // src: GUESS (medium) button index
    if (((this->buttonsEnd - (long long)this->buttonsBegin) >> 3) != 0) {
        do {
            char** buttons = (char**)this->buttonsBegin;  // src: GUESS (medium) button array
            UI_Button3* button = (UI_Button3*)(buttons[idx]);  // src: GUESS (medium) current button
            if (*(void**)button == (void*)UI_Button3_vftable) {
                if (button->visible && button->enabled && button->unk0A &&
                    pos[0] <= button->right && pos[0] >= button->left &&
                    pos[1] <= button->bottom && pos[1] >= button->top) {
                    UI_Button3_SetHighlighted((char*)button, 1);
                    hitRecord->data = button;
                    hitRecord->pad14 = button->unk50;
                    goto hit;
                }
                UI_Button3_SetHighlighted((char*)button, 0);
                goto next;
            } else if (button->vf4(pos, hitRecord)) {
                goto hit;
            }
            goto next;
        hit:
            hitRecord->pad0C = idx;
            found = 1;
            hitRecord->size = 0;
            this->selectedIndex = (unsigned)idx;
        next:
            ++idx;
        } while (idx < (unsigned long long)((this->buttonsEnd - (long long)this->buttonsBegin) >> 3));
        if (found) return 1;
    }
    // No button consumed the hit: fall back to the UI_bottomBar element.
    {
        UI_bottomBar* bottomBar = (UI_bottomBar*)this->bottomBar;  // src: GUESS (medium) UI_bottomBar
        if (*(void**)bottomBar == (void*)UI_bottomBar_vftable) {
            I_bottomBar_ResetButtonComponentModes((char*)bottomBar);
            float px = pos[0];  // src: GUESS (low) x of query point
            if (px <= bottomBar->right) {
                float left = bottomBar->left;  // src: GUESS (low) left edge
                if (px >= left) {
                    float py = pos[1];  // src: GUESS (low) y of query point
                    if (py <= bottomBar->bottom) {
                        float bottom = bottomBar->top;  // src: GUESS (low) bottom edge
                        if (py >= bottom) {
                            char* child = (char*)bottomBar->rootElement;  // src: GUESS (low) nested child element
                            float localPos[2];  // src: GUESS (low) position relative to bottomBar
                            localPos[0] = pos[0] - left;
                            localPos[1] = pos[1] - bottom;
                            if (!(*(char (**)(void*, float*, char*))(*(char**)child + 0x20))(child, localPos, (char*)hitRecord)) {
                                hitRecord->data = bottomBar;
                                hitRecord->pad14 = bottomBar->hitId;
                                hitRecord->size = 1;
                                return 1;
                            }
                            hitRecord->size = 1;
                            return 1;
                        }
                    }
                }
            }
        } else if (bottomBar->vf4(pos, hitRecord)) {
            hitRecord->size = 1;
            return 1;
        }
        hitRecord->data = 0;
        hitRecord->pad14 = 0x10;
        return 1;
    }
}

// sub_1416041a0  name: Options::ProcessMenuInput  // src: GUESS (confidence: medium) (consumes pending flags in state, moves focus over item vector, posts UIMenuFocus/UIMenuCancel events)
// Menu focus/cancel dispatcher: consumes pending flags on a2 and moves menu focus index in a1, posting UIMenuCancel/UIMenuFocus events.
unsigned long long Options::ProcessMenuInput(char* state /* src: GUESS (low) */) {
    SKD_FN(1416041a0);
    char pendingSelect = state[0x18c];  // src: GUESS (low)
    state[0x18c] = 0;
    if (pendingSelect)
        UI_Button3_Activate(((void**)this->buttonsBegin)[this->selectedIndex]);

    char pendingBack = state[0x178];  // src: GUESS (low)
    state[0x178] = 0;
    if (pendingBack) {
        // Back request: close via the list at unk60 and report cancel.
        OptionsValueList* list = this->pageStack;  // src: GUESS (medium)
        unsigned long long count = ((long long)list->count - (long long)list->data) >> 2;  // src: GUESS (medium)
        int lastId;  // src: GUESS (low)
        if (count <= 1)
            lastId = 0;
        else
            lastId = *(int*)((char*)list->data + 4 * count - 8);
        UIPageManager_NavigateToPage_ee420(list, lastId, 0, 1);
        SendMarketplaceEvent_c1cc0(3, "UIMenuCancel", 0, 0);
        return 0;
    }

    int newIndex;  // src: GUESS (low)
    UI_Button3* oldItem;  // src: GUESS (low)
    char pendingUp = state[0x60];  // src: GUESS (low)
    state[0x60] = 0;
    if (pendingUp) {
        int curIndex = this->selectedIndex;  // src: GUESS (medium)
        newIndex = 0;
        if (curIndex - 1 >= 0)
            newIndex = curIndex - 1;
        if (newIndex == curIndex)
            goto label19;
        oldItem = (UI_Button3*)((void**)this->buttonsBegin)[curIndex];
    } else {
        unsigned long long pendingDown = (unsigned char)state[0x74];  // src: GUESS (low)
        state[0x74] = 0;
        if (!(unsigned char)pendingDown)
            return pendingDown;  // src: GUESS (low)
        int curIndex = this->selectedIndex;  // src: GUESS (medium)
        char* items = (char*)this->buttonsBegin;  // src: GUESS (medium)
        newIndex = ((this->buttonsEnd - (long long)items) >> 3) - 1;
        if (curIndex + 1 <= newIndex)
            newIndex = curIndex + 1;
        if (newIndex == curIndex)
            goto label19;
        oldItem = (UI_Button3*)((void**)items)[curIndex];
    }
    UI_Button3_SetHighlighted((char*)oldItem, 0);
    this->selectedIndex = newIndex;
    UI_Button3_SetHighlighted((char*)((void**)this->buttonsBegin)[newIndex], 1);

label19:
    SendMarketplaceEvent_c1cc0(3, "UIMenuFocus", 0, 0);
    return 0;
}

// sub_1416042e0  name: Options::Update  // src: GUESS (confidence: medium) (iterates child vectors calling vtable+0x10 update slots, special-cases one vtable entry, then tail-d)
// sub_1416042e0: update pass over child vectors of a1 (UI_Button3 / UI_bottomBar special cases)
unsigned long long Options::Update() {
    SKD_FN(1416042e0);
    void* child = this->unk80;  // src: GUESS (medium)
    (*(void (**)(void*))(*(char**)child + 0x10))(child);
    child = this->unk90;
    (*(void (**)(void*))(*(char**)child + 0x10))(child);

    long long begin = (long long)this->buttonsBegin;  // src: GUESS (medium)
    unsigned long long idx = 0;  // src: GUESS (medium)
    unsigned long long index;  // src: GUESS (medium)
    for (index = 0; index < (unsigned long long)((this->buttonsEnd - begin) >> 3); ++index) {
        Struct_1416042e0_entry* entry = (Struct_1416042e0_entry*)*(void**)(begin + 8 * index);  // src: GUESS (medium)
        void (*visit)(void*) = *(void (**)(void*))(entry->unk00)->unk10;  // src: GUESS (low)
        if (entry->unk00 == (void*)vtbl_141b59cc8) {
            // special-cased entry: only recurse into children when flag at +8 is set
            if (entry->isVisible) {
                unsigned long long sub;  // src: GUESS (medium)
                for (sub = 0; sub < (unsigned long long)((entry->childEnd - entry->childBegin) >> 3); ++sub) {
                    void* subEntry = ((void**)entry->childBegin)[sub];  // src: GUESS (medium)
                    (*(void (**)(void*))(*(char**)subEntry + 0x10))(subEntry);
                }
            }
        } else {
            visit(entry);
        }
        begin = (long long)this->buttonsBegin;
    }

    child = this->selectionImage;
    (*(void (**)(void*))(*(char**)child + 0x10))(child);

    Struct_1416042e0_owner* owner = (Struct_1416042e0_owner*)this->bottomBar;  // src: GUESS (low)
    unsigned long long ret = owner->unk00;  // src: GUESS (medium)
    unsigned long long (*tailFn)(void*) = *(unsigned long long (**)(void*))((Struct_1416042e0_unk00*)owner->unk00)->unk10;  // src: GUESS (low)
    if ((void*)owner->unk00 != (void*)vtbl_141b59790)
        return tailFn(owner);  // src: GUESS (low)
    if (!owner->isLayoutDone) {
        I_bottomBar_UpdateLayout(owner);
        owner->isLayoutDone = 1;
    }
    if (owner->isVisible) {
        ret = (owner->childEnd - owner->childBegin) >> 3;
        if (ret) {
            do {
                void* item = ((void**)owner->childBegin)[idx];  // src: GUESS (medium)
                (*(void (**)(void*))(*(char**)item + 0x10))(item);
                ++idx;
                ret = (owner->childEnd - owner->childBegin) >> 3;
            } while (idx < ret);
        }
    }
    return ret;  // src: GUESS (low)
}

// sub_141604460  name: Options::Update  // src: GUESS (confidence: medium) (iterates self's child list calling virtual slot 3 with float, recursing into containers, then applie)
void** Options::Update_141604460(float f /* src: GUESS (low) scale passed to each child update */) {
    SKD_FN(141604460);
    unsigned long long i, j;  // src: GUESS (high) loop indices
    Struct_141604460_obj* obj;  // src: GUESS (medium) element of this's first list
    char* child;  // src: GUESS (medium) element of obj's child list
    for (i = 0; i < (unsigned long long)((this->buttonsEnd - (long long)this->buttonsBegin) >> 3); ++i) {
        obj = (Struct_141604460_obj*)((char**)this->buttonsBegin)[i];
        void (*fn)(void*, float) = *(void (**)(void*, float))(obj->unk00 + 0x18);  // src: GUESS (low) virtual slot 3 of obj
        if (obj->unk00 == UI_Button3_vftable) {
            // Container type: recurse one level into its children.
            for (j = 0; j < (unsigned long long)((obj->childEnd - obj->childBegin) >> 3); ++j) {
                child = ((char**)obj->childBegin)[j];
                (*(void (**)(void*, float))(*(char**)child + 0x18))(child, f);
            }
        } else {
            fn(obj, f);
        }
    }
    {
        Struct_141604460_bottom* bottom = (Struct_141604460_bottom*)this->bottomBar;  // src: GUESS (medium) object stored at this+0x58
        void (*fn2)(void*, float) = *(void (**)(void*, float))(bottom->unk00 + 0x18);  // src: GUESS (low) virtual slot 3 of bottom
        if (bottom->unk00 == UI_bottomBar_vftable) {
            unsigned long long k = 0;  // src: GUESS (medium) loop index
            if ((bottom->childEnd - bottom->childBegin) >> 3) {
                do {
                    child = ((char**)bottom->childBegin)[k];
                    (*(void (**)(void*, float))(*(char**)child + 0x18))(child, f);
                    ++k;
                } while (k < (unsigned long long)((bottom->childEnd - bottom->childBegin) >> 3));
            }
        } else {
            fn2(bottom, f);
        }
    }
    {
        int* record = ((int**)this->buttonsBegin)[(long long)this->selectedIndex];  // src: GUESS (medium) entry selected by unkC0
        Struct_141604460_target* target = (Struct_141604460_target*)this->selectionImage;  // src: GUESS (medium) object receiving the four ints
        int c6 = record[6];  // src: GUESS (low) record field at [6]
        int c5 = record[5];  // src: GUESS (low) record field at [5]
        int c4 = record[4];  // src: GUESS (low) record field at [4]
        int c3 = record[3];  // src: GUESS (low) record field at [3]
        int packed[4];  // src: GUESS (low) reversed copy of the four fields
        packed[0] = c3;
        packed[1] = c4;
        packed[2] = c5;
        packed[3] = c6;
        Struct_141604460_handler* handler = target->handler;  // src: GUESS (medium) vtable of target
        if ((void**)target->handler != (void**)UI_image3_vftable) {
            return (*(void** (**)(void*, int*))handler->unk40)(target, packed);
        }
        // Default vtable: write the fields directly into target.
        target->x = c3;
        target->y = c4;
        target->width = c5;
        target->height = c6;
        return (void**)handler;  // src: GUESS (low)
    }
}

// sub_141606c50  name: Options::Options  // src: GUESS (confidence: high) (constructor pattern: base init call, vtable store, zeroing member slots, returns self)
// sub_141606c50: Options ctor - calls base init with constant rect, sets vtable, zeroes 6 slots.
Options* Options::Construct() {
    SKD_FN(141606c50);
    __m128 rect = *(__m128*)kVec4_0_0_1_1;  // src: GUESS (medium)
    this->UI_element::Construct(0, 0, (const float*)&rect);
    (*(void**)this) = Options_vftable;
    this->reportedEntries = 0;
    this->unk70 = 0;
    this->unk78 = 0;
    this->buttonsBegin = 0;
    this->buttonsEnd = 0;
    this->unkB8 = 0;
    return this;
}

// sub_141604c70  name: Options::AskUpdateAll  // src: GUESS (confidence: high) (the Options page binds it to its "update all" button, sub_1416054b0; it asks with the key "CreationsSurePromptUpdateAll")
// sub_141604c70: The player chose update all on the Options page of the Creations menu. If the category of updated creations has
// entries, asks whether they are sure (Yes runs sub_141604650); otherwise says that there is nothing to update, unless a message is
// shown already.
void Options::AskUpdateAll() {
    SKD_FN(141604c70);
    const MarketplaceCategory* updated = FindCategory(kCategory_Updated);  // src: GUESS (high)
    if (updated && updated->items.last - updated->items.first != 0) {
        options::AskSure(this, "CreationsSurePromptUpdateAll", sub_141604650);
        return;
    }
    const char* text = StringInternMap_GetOrInsert("CreationsOptionUpdateAllNotAvailableMessage");
    __m128 rect = kVec4_1320_630_2520_1530;  // src: GUESS (medium)
    if (!g_UI_DialogMessage_dtor_pUI_DialogMessage)
        UIMessageManager_CreateDialogMessage(&rect, text);
}

// sub_141604d90  name: Options::AskEnableAll  // src: GUESS (confidence: high) (the Options page binds it to its "enable all" button, sub_1416054b0; it asks with the key "CreationsSurePromptEnableAll")
// sub_141604d90: The player chose enable all on the Options page of the Creations menu: asks whether they are sure; Yes runs sub_141604760.
void Options::AskEnableAll() {
    SKD_FN(141604d90);
    options::AskSure(this, "CreationsSurePromptEnableAll", sub_141604760);
}

// sub_141604eb0  name: Options::AskDownloadAll  // src: GUESS (confidence: high) (the Options page binds it to its "download all" button, sub_1416054b0; it asks with the key "CreationsSurePromptDownloadAll")
// sub_141604eb0: The player chose download all on the Options page of the Creations menu: asks whether they are sure; Yes runs sub_141604850.
void Options::AskDownloadAll() {
    SKD_FN(141604eb0);
    options::AskSure(this, "CreationsSurePromptDownloadAll", sub_141604850);
}

// sub_141604f40  name: Options::AskDisableAll  // src: GUESS (confidence: high) (the Options page binds it to its "disable all" button, sub_1416054b0; it asks with the key "CreationsSurePromptDisableAll")
// sub_141604f40: The player chose disable all on the Options page of the Creations menu: asks whether they are sure; Yes runs sub_1416048b0.
void Options::AskDisableAll() {
    SKD_FN(141604f40);
    options::AskSure(this, "CreationsSurePromptDisableAll", sub_1416048b0);
}

// sub_141604fd0  name: Options::AskDeleteAll  // src: GUESS (confidence: high) (the Options page binds it to its "delete all" button, sub_1416054b0; it asks with the key "CreationsSurePromptDeleteAll")
// sub_141604fd0: The player chose delete all on the Options page of the Creations menu: asks whether they are sure; Yes runs sub_141604920.
void Options::AskDeleteAll() {
    SKD_FN(141604fd0);
    options::AskSure(this, "CreationsSurePromptDeleteAll", sub_141604920);
}

// sub_141605140  name: Options::FillBottomBar  // src: GUESS (confidence: medium) (vtable slot 0x11 of the RTTI class Options; what it does)
// sub_141605140: puts the buttons Select and Back into the bottom bar of the options page of the Creations menu.
void Options::FillBottomBar() {
    SKD_FN(141605140);
    UI_page* page /* src: GUESS (high) */ = (UI_page*)this;
    ui::FillSelectAndBack(page);
}
