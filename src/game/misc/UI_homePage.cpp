// UI_homePage: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UI_homePage.h
#include "types/Struct_1415fd800.h"
#include "types/Struct_1415cad60.h"
#include "types/_nested.h"
#include "types/Struct_1415e4ea0.h"
#include "types/UI_homePage.h"
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1415fd270_elem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415fd270_elem {
    unsigned char _pad_0[0xA0];
    long long childBegin;                    // A0  src: GUESS (medium)
    long long childEnd;                    // A8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415fd270_elem) == 0xB0, "Struct_1415fd270_elem layout");
}

namespace {
// Struct_1415fd800_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415fd800_vtbl {
    unsigned char _pad_0[0xB8];
    unsigned char unkB8[0x10];          // B8  src: SHAPE (embedded object: address only)
    unsigned char unkC8[0x18];          // C8  src: SHAPE (embedded object: address only)
    unsigned char unkE0[0x8];           // E0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415fd800_vtbl) == 0xE8, "Struct_1415fd800_vtbl layout");
}

namespace {
// Struct_1415fd800_listEntry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415fd800_listEntry {
    unsigned char _pad_0[0x78];
    int pageIndex;                          // 78  src: GUESS (low)
    int index;                          // 7C  src: GUESS (low)
    int selectedIndex;                          // 80  src: GUESS (medium)
    unsigned char _pad_84[0x16];
    unsigned char needsUpdate;  // 9A  src: GUESS (low)
    unsigned char _pad_9B[0x5];
    void* childBegin;                        // A0  src: GUESS (medium)
    void* childEnd;                        // A8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415fd800_listEntry) == 0xB0, "Struct_1415fd800_listEntry layout");
}

namespace {
// Struct_1415fd800_unk60: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415fd800_unk60 {
    unsigned char _pad_0[0x30];
    void* detailsPage;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415fd800_unk60) == 0x38, "Struct_1415fd800_unk60 layout");
}

namespace {
// Struct_1415fd800_vtbl2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415fd800_vtbl2 {
    unsigned char _pad_0[0x88];
    unsigned char unk88[0x8];  // 88  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415fd800_vtbl2) == 0x90, "Struct_1415fd800_vtbl2 layout");
}

namespace {
// Struct_1415fdb30_sizerVtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415fdb30_sizerVtbl {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x70];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unkB0[0x8];           // B0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415fdb30_sizerVtbl) == 0xB8, "Struct_1415fdb30_sizerVtbl layout");
}

namespace {
// Struct_1415fdb30_sizer2Vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415fdb30_sizer2Vtbl {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415fdb30_sizer2Vtbl) == 0x20, "Struct_1415fdb30_sizer2Vtbl layout");
}

namespace {
// Struct_1415fdb30_s1Vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415fdb30_s1Vtbl {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415fdb30_s1Vtbl) == 0x18, "Struct_1415fdb30_s1Vtbl layout");
}

namespace {
// Struct_1415fdfb0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415fdfb0_unk00 {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415fdfb0_unk00) == 0x48, "Struct_1415fdfb0_unk00 layout");
}

namespace {
// Struct_1415fdfb0_unk00_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415fdfb0_unk00_2 {
    unsigned char _pad_0[0xA8];
    unsigned char unkA8[0x8];  // A8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415fdfb0_unk00_2) == 0xB0, "Struct_1415fdfb0_unk00_2 layout");
}

namespace {
// Struct_1415fdfb0_unk00_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415fdfb0_unk00_3 {
    unsigned char _pad_0[0x98];
    unsigned char unk98[0x8];  // 98  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415fdfb0_unk00_3) == 0xA0, "Struct_1415fdfb0_unk00_3 layout");
}

namespace {
// Struct_1415fd270_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415fd270_child {
    char* unk00;  // 00
    unsigned char _pad_8[0x4];
    float left;                        // 0C  src: GUESS (medium)
    float top;                        // 10  src: GUESS (medium)
    float right;                        // 14  src: GUESS (medium)
    float bottom;                        // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x34];
    int buttonID;  // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_1415fd270_child) == 0x58, "Struct_1415fd270_child layout");
}

namespace {
// Struct_1415fdb30_bottomBar: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415fdb30_bottomBar {
    Struct_1415fdb30_s1Vtbl* unk00;     // 00
    unsigned char isVisible;                // 08  src: GUESS (medium)
    unsigned char _pad_9[0x2F];
    unsigned long long childrenBegin;           // 38  src: GUESS (medium)
    unsigned long long childrenEnd;           // 40  src: GUESS (medium)
    unsigned char _pad_48[0x20];
    unsigned char isLaidOut;  // 68  src: GUESS (medium)
    unsigned char _pad_69[0x7];
};
static_assert(sizeof(Struct_1415fdb30_bottomBar) == 0x70, "Struct_1415fdb30_bottomBar layout");
}

namespace {
// Struct_1415fdb30_listItem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415fdb30_listItem {
    void* unk00;  // 00
    unsigned char _pad_8[0x8C];
    float itemWidth;  // 94  src: GUESS (low)
    unsigned char _pad_98[0x8];
    unsigned long long itemsBegin;           // A0  src: GUESS (medium)
    unsigned long long itemsEnd;           // A8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415fdb30_listItem) == 0xB0, "Struct_1415fdb30_listItem layout");
}

namespace {
// Struct_1415fdb30_listItem2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415fdb30_listItem2 {
    unsigned char _pad_0[0x10];
    float itemY;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1415fdb30_listItem2) == 0x14, "Struct_1415fdb30_listItem2 layout");
}

namespace {
struct Struct_1415fdfb0_imgC0;
}
namespace {
// Struct_1415fdfb0_btnB0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415fdfb0_btnB0 {
    unsigned char _pad_0[0x70];
    Struct_1415fdfb0_imgC0* icon;  // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415fdfb0_btnB0) == 0x78, "Struct_1415fdfb0_btnB0 layout");
}

namespace {
// Struct_1415fdfb0_btnC0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415fdfb0_btnC0 {
    unsigned char _pad_0[0x70];
    Struct_1415fdfb0_imgC0* icon;  // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415fdfb0_btnC0) == 0x78, "Struct_1415fdfb0_btnC0 layout");
}

namespace {
// Struct_1415fdfb0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415fdfb0_cur {
    Struct_1415fdfb0_unk00_3* unk00;  // 00
    unsigned char _pad_8[0x8C];
    float extraHeight;  // 94  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415fdfb0_cur) == 0x98, "Struct_1415fdfb0_cur layout");
}

namespace {
// Struct_1415fdfb0_cur2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415fdfb0_cur2 {
    Struct_1415fdfb0_unk00_3* unk00;  // 00
    unsigned char _pad_8[0x8C];
    float extraHeight;  // 94  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415fdfb0_cur2) == 0x98, "Struct_1415fdfb0_cur2 layout");
}

namespace {
// Struct_1415fdfb0_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415fdfb0_item {
    Struct_1415fdfb0_unk00_2* unk00;  // 00
    unsigned char _pad_8[0x4];
    unsigned int left;                 // 0C  src: GUESS (medium)
    float top;                        // 10  src: GUESS (medium)
    float right;                        // 14  src: GUESS (medium)
    float bottom;                        // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x6C];
    float positionY;  // 88  src: GUESS (medium)
    unsigned char _pad_8C[0xC];
    unsigned char isActive;  // 98  src: GUESS (low)
    unsigned char _pad_99[0x7];
    char* itemsBegin;                        // A0  src: GUESS (medium)
    char* itemsEnd;                        // A8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415fdfb0_item) == 0xB0, "Struct_1415fdfb0_item layout");
}

// Opaque_1415fd270_hit__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415fd270_hit__p;

namespace {
struct Struct_1415fd800_s;
}

namespace {
// Struct_1415fd800_listEntry2_unkB8: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1415fd800_listEntry2::unkB8; class not known)
struct Struct_1415fd800_listEntry2_unkB8 {
    unsigned char _pad_0[0x58];
    unsigned char unk58[0x8];  // 58  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415fd800_listEntry2_unkB8) == 0x60, "Struct_1415fd800_listEntry2_unkB8 layout");
}

namespace {
// Struct_1415fd800_listEntry2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415fd800_listEntry2 {
    Struct_1415fd800_vtbl2* unk00;  // 00
    unsigned char _pad_8[0xB0];
    Struct_1415fd800_listEntry2_unkB8* pageData;  // B8  src: GUESS (low)
};
static_assert(sizeof(Struct_1415fd800_listEntry2) == 0xC0, "Struct_1415fd800_listEntry2 layout");
}

namespace {
// Struct_1415fd800_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415fd800_s {
    Struct_1415fd800_s* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned long long capacity;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415fd800_s) == 0x20, "Struct_1415fd800_s layout");
}
// Opaque_1415c1cc0_extraArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415c1cc0_extraArg;

namespace {
// Struct_1415fdb30_scroller2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415fdb30_scroller2 {
    Struct_1415fdb30_s1Vtbl* unk00;     // 00
    unsigned char isLowerVisible;                // 08  src: GUESS (medium)
    unsigned char _pad_9[0x57];
    void* lowerChild;                        // 60  src: GUESS (low)
    void* upperChild;                        // 68  src: GUESS (low)
    unsigned char _pad_70[0x1C];
    unsigned char isUpperVisible;  // 8C  src: GUESS (medium)
    unsigned char _pad_8D[0x3];
};
static_assert(sizeof(Struct_1415fdb30_scroller2) == 0x90, "Struct_1415fdb30_scroller2 layout");
}

namespace {
// Struct_1415fdfb0_imgC0: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415fdfb0_imgC0 {
    Struct_1415fdfb0_unk00* unk00;  // 00
    unsigned char _pad_8[0x4];
    float left;                        // 0C  src: GUESS (medium)
    float top;                        // 10  src: GUESS (medium)
    float right;                        // 14  src: GUESS (medium)
    float bottom;                        // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1415fdfb0_imgC0) == 0x20, "Struct_1415fdfb0_imgC0 layout");
}

namespace {
// Struct_1415fdfb0_visibleIdx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415fdfb0_visibleIdx {
    void* emptyBegin;                        // 00  src: GUESS (medium)
    void* endPtr;                        // 08  src: GUESS (low)
    void* emptyCapacityEnd;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415fdfb0_visibleIdx) == 0x18, "Struct_1415fdfb0_visibleIdx layout");
}

namespace {
// Struct_1415fdb30_elem: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415fdb30_elem {
    unsigned char _pad_0[0x80];
    int elemSubIndex;  // 80  src: GUESS (low)
    unsigned char _pad_84[0x14];
    unsigned char flagA;                // 98  src: GUESS (low)
    unsigned char isHighlighted;                // 99  src: GUESS (low)
    unsigned char _pad_9A[0x6];
    void* subArr;                        // A0  src: GUESS (low)
    unsigned long long itemsEnd;           // A8  src: GUESS (medium)
    unsigned char _pad_B0[0x20];
    void* sizer;                        // D0  src: GUESS (low)
    float markerSpacing;                        // D8  src: GUESS (low)
    float markerHeight;                        // DC  src: GUESS (low)
};
static_assert(sizeof(Struct_1415fdb30_elem) == 0xE0, "Struct_1415fdb30_elem layout");
}

namespace {
// Struct_1415fdb30_elem2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415fdb30_elem2 {
    unsigned char _pad_0[0x8];
    unsigned char isVisible;  // 08  src: GUESS (medium)
    unsigned char _pad_9[0x8F];
    unsigned char isActive;  // 98  src: GUESS (low)
    unsigned char _pad_99[0x7];
    unsigned long long itemsBegin;           // A0  src: GUESS (medium)
    unsigned long long itemsEnd;           // A8  src: GUESS (medium)
    unsigned char _pad_B0[0x40];
    void* prevArrow;                        // F0  src: GUESS (low)
    void* nextArrow;                        // F8  src: GUESS (low)
};
static_assert(sizeof(Struct_1415fdb30_elem2) == 0x100, "Struct_1415fdb30_elem2 layout");
}

namespace {
// Struct_1415fdb30_sizer: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415fdb30_sizer {
    void* unk00;  // 00
    unsigned char _pad_8[0x4];
    float left;                        // 0C  src: GUESS (medium)
    float top;                        // 10  src: GUESS (medium)
    float right;                        // 14  src: GUESS (medium)
    float bottom;                        // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x1C];
    void* childrenBegin;                        // 38  src: GUESS (medium)
    unsigned long long childrenEnd;           // 40  src: GUESS (medium)
    unsigned char _pad_48[0x10];
    unsigned long long itemsBegin;           // 58  src: GUESS (low)
    unsigned long long itemsEnd;           // 60  src: GUESS (low)
};
static_assert(sizeof(Struct_1415fdb30_sizer) == 0x68, "Struct_1415fdb30_sizer layout");
}
extern "C" void UI_Button3_SetHighlighted(char* self, char flag);  // 1415f2070
extern "C" char DAT_141b59cc8[];
// sub_1415fd710: dispatch on request kind; forwards to sub_1415fee40 or per-state vtable calls.
struct Menu;
extern "C" void UI_homePage_SetSelectedItem(Menu* m, unsigned index, int selection, bool updateScroll);  // 1415fee40
extern "C" char vtbl_141b5b570[];
extern "C" void SendMarketplaceEvent(unsigned code);  // 1415c1c10
extern "C" void SendMarketplaceEvent_c1cc0(unsigned code, void* a2, void* a3, Opaque_1415c1cc0_extraArg* a4);
extern "C" void UI_detailsPage_SetItem(void* self, void* record);  // 1415cad60
extern "C" unsigned long long UIPageManager_NavigateToPage_ee420(const void** a1, int a2, long long a3, char a4);  // 1415ee420
extern "C" void UIPageManager_OpenSearchResults(void* a1, unsigned a2, void* firstValue, void* secondValue);  // 1415f12d0
extern "C" void** sub_1415fe5b0(char* self, __int64 a2);
extern "C" void** sub_1415fe6d0(char* self, long long a2);
extern "C" void sub_1415fe7b0(char* self);
extern "C" void UI_homePage_SelectNextList(char* self);  // 1415fe890
extern "C" void MultiColumnMenu_ShiftFocusLeft(char* self);  // 1415febd0
extern "C" long long I_bottomBar_UpdateLayout(char* self);  // 1415e4ea0
extern "C" char vtbl_141b59790[];
extern "C" char vtbl_141b59b80[];
extern "C" char vtbl_141b5a398[];
extern "C" const float DAT_141b5bdd0;
extern "C" const float DAT_141b5beec;
extern "C" const float DAT_141b5bf04;
extern "C" const float DAT_141b5c084;
extern "C" int DAT_1420db890[4];
extern "C" int* std_vector_int_Emplace_reallocate_361d0(long long* a1, char* insertPos, int* a3);  // 1401361d0
extern "C" char AnimatedFloat_Update(char* p, float dt);  // 1415ed0f0
extern "C" void* vtbl_141b59880[];
extern "C" int DAT_1420db8a0[4];
extern "C" float DAT_1420db8b0[4];
namespace {

struct Rect4 {
    float x1;
    float y1;
    float x2;
    float y2;
};

}

// sub_1415fd270  name: UI_Component::HitTest  // src: GUESS (confidence: medium) (bounding-box point test on self, UI_Button3 child fast path, two-pass child-array dispatch)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1415fd270: UI hit-test with UI_Button3 fast path and child-array dispatch (returns bool in al)
char UI_homePage::HitTest(float* point /* src: GUESS (medium) */, Opaque_1415fd270_hit__p* hit__p /* src: GUESS (medium) */) {
    clib::BSTArray<void>* hit = (clib::BSTArray<void>*)hit__p;
    SKD_FN(1415fd270);
    if (point[0] > this->right) return 0;
    if (point[0] < this->left) return 0;
    float y = point[1];  // src: GUESS (medium)
    if (y > this->bottom || y < this->top) return 0;
    if ((*(char (**)(char*))(*(char**)this->bottomBar + 0x20))((char*)this->bottomBar))
        return 1;
    Struct_1415fd270_child* child = (Struct_1415fd270_child*)this->scrollDownButton;  // src: GUESS (medium)
    if (child->unk00 == UI_Button3_vftable) {
        if (((char*)child)[8]) {
            if (((char*)child)[9]) {
                if (((char*)child)[0xA]) {
                    if (point[0] <= child->right && point[0] >= child->left) {
                        float pointY = point[1];  // src: GUESS (medium)
                        if (pointY <= child->bottom && pointY >= child->top) {
                            UI_Button3_SetHighlighted((char*)this->scrollDownButton, 1);
                            hit->data = child;
                            hit->pad14 = child->buttonID;
                            this->isDownButtonHovered = 1;
                            return 1;
                        }
                    }
                }
            }
        }
        UI_Button3_SetHighlighted((char*)this->scrollDownButton, 0);
    LABEL_16: {
        char* sub = (char*)this->scrollUpButton;  // src: GUESS (medium)
        this->isDownButtonHovered = 0;
        if ((*(char (**)(char*, float*, char*))(*(char**)sub + 0x20))(sub, point, (char*)hit)) {
            this->isUpButtonHovered = 1;
            return 1;
        }
    }
        int pass = 0;  // src: GUESS (medium)
        this->isUpButtonHovered = 0;
        for (;;) {
            size_t idx = 0;  // src: GUESS (medium)
            if ((int)this->scrollingLists.size > 0) {
                for (;;) {
                    char* elem = *(char**)((char**)this->scrollingLists.data)[idx];  // src: GUESS (medium)
                    (void)elem;
                    break;
                }
            }
            break;
        }
        // loop body (explicit form)
        pass = 0;
        for (;;) {
            size_t idx = 0;  // src: GUESS (low)
            if (!((int)this->scrollingLists.size > 0)) goto done_pass;
            for (;;) {
                Struct_1415fd270_elem* elem = (Struct_1415fd270_elem*)((char**)this->scrollingLists.data)[idx];  // src: GUESS (low)
                int n = (elem->childEnd - elem->childBegin) >> 3;  // src: GUESS (low)
                if (n > 0) {
                    bool skip;
                    if (pass) {
                        skip = (pass != 1 || (int)this->selectedListIndex == (int)idx);
                    } else {
                        skip = ((int)this->selectedListIndex != (int)idx);
                    }
                    if (!skip) {
                        if ((*(char (**)(char*, float*, char*))(*(char**)elem + 0x20))((char*)elem, point, (char*)hit)) {
                            hit->size = idx;
                            return 1;
                        }
                    }
                }
                idx = (unsigned)((int)idx + 1);
                if ((int)idx >= (int)this->scrollingLists.size) break;
            }
        done_pass:
            if (++pass >= 2) {
                hit->data = this;
                hit->pad14 = (int)this->unk50;
                return 1;
            }
        }
    }
    if (!(*(char (**)(char*, float*, char*))(child->unk00 + 0x20))((char*)this->scrollDownButton, point, (char*)hit))
        goto LABEL_16;
    this->isDownButtonHovered = 1;
    return 1;
}

// sub_1415fd710  name: Menu::ProcessStateRequest  // src: GUESS (confidence: medium) (dispatches on request words, swaps the active state table entry, and calls per-state vtable slot 0xC)
// sub_1415fd710: dispatch on request kind; forwards to sub_1415fee40 or per-state vtable calls.
void UI_homePage::ProcessStateRequest(unsigned* request /* src: GUESS (medium) request words indexed [2..5] */) {
    SKD_FN(1415fd710);
    if (*(char**)request && (request[2] == 0xBB8 || (unsigned)(request[5] - 3) <= 1)) {
        unsigned stateIndex = request[3];  // src: GUESS (medium) index into state table
        char* state = *(char**)(*(char**)request + 0x30);  // src: GUESS (medium) state object
        unsigned slot = request[4];  // src: GUESS (medium) value forwarded as a2
        if (stateIndex != 0xFFFFFFFEu) {
            // Clear the flag at +0x9A before forwarding the state change.
            state[0x9A] = 0;
            UI_homePage_SetSelectedItem((Menu*)this, slot, stateIndex, false);
            return;
        }
        (*(void (**)(void*, bool))(*(char**)state + 0xC0))(state, false);
        return;
    }
    if (request[5] != 0xE) {
        char** stateTable = (char**)this->scrollingLists.data;  // src: GUESS (medium) table of state pointers
        char* curState = stateTable[this->selectedListIndex];  // src: GUESS (medium) current state
        (*(void (**)(void*, bool))(*(char**)curState + 0xC0))(curState, false);
        return;
    }
    unsigned curIndex = this->selectedListIndex;  // src: GUESS (medium) current state index
    unsigned newIndex = request[4];  // src: GUESS (medium) requested state index
    if (curIndex != newIndex) {
        char* prevState = ((char**)this->scrollingLists.data)[curIndex];  // src: GUESS (medium) previously active state
        (*(void (**)(void*, bool))(*(char**)prevState + 0xC0))(prevState, false);
        this->selectedListIndex = newIndex;
        if (!newIndex) {
            *(char**)this->scrollingLists.data = *(char**)this->scrollingLists.data;
            (*(char**)(*(char**)this->scrollingLists.data))[0x99] = 1;
            newIndex = this->selectedListIndex;
        }
        char* newState = ((char**)this->scrollingLists.data)[newIndex];  // src: GUESS (medium) state being activated
        (*(void (**)(void*, bool))(*(char**)newState + 0xC0))(newState, true);
    }
}

// sub_1415fd800  name: ListMenu::ProcessPendingInput  // src: GUESS (confidence: medium) (consumes and clears per-request input flags OK, cancel, scroll and dispatches to list-entry handlers)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1415fd800: processes input state flags and scroll counters for a UI list view
void UI_homePage::ProcessPendingInput(Struct_1415fd800* state /* src: GUESS (medium) */) {
    SKD_FN(1415fd800);
    // each request flag is read and cleared before its handler runs
    uint8_t pendingOk = state->unk18C;  // src: GUESS (medium)
    state->unk18C = 0;
    if (pendingOk) {
        Struct_1415fd800_listEntry* listEntry = (Struct_1415fd800_listEntry*)((char**)this->scrollingLists.data)[this->selectedListIndex];  // src: GUESS (medium)
        Struct_1415fd800_vtbl* vtbl = (Struct_1415fd800_vtbl*)*(void**)listEntry;  // src: GUESS (high)
        void*(__fastcall * fnE0)(char*) = *(void*(__fastcall**)(char*))vtbl->unkE0;  // src: GUESS (medium)
        Struct_1415cad60* item = nullptr;  // src: GUESS (medium)
        if (vtbl == (void*)vtbl_141b5b570) {
            char** begin = (char**)listEntry->childBegin;  // src: GUESS (medium)
            char** end = (char**)listEntry->childEnd;  // src: GUESS (medium)
            if (end - begin) {
                char* elem = begin[listEntry->selectedIndex];  // src: GUESS (medium)
                item = (Struct_1415cad60*)(*(void*(__fastcall**)(char*))(*(char**)elem + 0x88))(elem);
            }
        } else {
            item = (Struct_1415cad60*)fnE0((char*)listEntry);
        }

        if (item) {
            UI_detailsPage_SetItem(((Struct_1415fd800_unk60*)this->pageHost)->detailsPage, item);
            UIPageManager_NavigateToPage_ee420((const void**)this->pageHost, 1, 0, 0);
        } else {
            Struct_1415fd800_listEntry2* listEntry2 = (Struct_1415fd800_listEntry2*)((char**)this->scrollingLists.data)[this->selectedListIndex];  // src: GUESS (medium)
            Struct_1415fd800_vtbl2* vtbl2 = listEntry2->unk00;  // src: GUESS (high)
            void*(__fastcall * stringGetter)(char*) = *(void*(__fastcall**)(char*))vtbl2->unk88;  // src: GUESS (medium)
            void* strPtr;  // src: GUESS (medium)
            if (vtbl2 == (void*)vtbl_141b5b570) {
                Struct_1415fd800_s* s = (Struct_1415fd800_s*)&listEntry2->pageData->unk58;  // src: GUESS (medium)
                if (s->capacity >= 0x10) {
                    s = s->next;
                }
                strPtr = s;
            } else {
                strPtr = stringGetter((char*)listEntry2);
            }
            *(uint8_t*)&state = 0;
            UIPageManager_OpenSearchResults(this->pageHost, (unsigned)(uintptr_t)stringGetter, strPtr, state);
        }
        SendMarketplaceEvent_c1cc0(3, "UIMenuOK", nullptr, nullptr);
    }

    uint8_t pendingCancel = state->unk178;  // src: GUESS (medium)
    state->unk178 = 0;
    if (pendingCancel) {
        SendMarketplaceEvent(2);
        SendMarketplaceEvent_c1cc0(3, "UIMenuCancel", nullptr, nullptr);
    }

    uint8_t pendingA = state->unk60;  // src: GUESS (low)
    state->unk60 = 0;
    if (pendingA) {
        MultiColumnMenu_ShiftFocusLeft((char*)this);
    }

    uint8_t pendingB = state->unk74;  // src: GUESS (low)
    state->unk74 = 0;
    if (pendingB) {
        UI_homePage_SelectNextList((char*)this);
    }

    uint8_t pendingC = state->unk38;  // src: GUESS (low)
    state->unk38 = 0;
    if (pendingC) {
        Struct_1415fd800_listEntry* listEntry = (Struct_1415fd800_listEntry*)((char**)this->scrollingLists.data)[this->selectedListIndex];  // src: GUESS (medium)
        Struct_1415fd800_vtbl* vtbl = (Struct_1415fd800_vtbl*)*(void**)listEntry;  // src: GUESS (high)
        void(__fastcall * fnC8)(char*) = *(void(__fastcall**)(char*))vtbl->unkC8;  // src: GUESS (medium)
        if (vtbl == (void*)vtbl_141b5b570) {
            int32_t prevIndex = listEntry->index - 1;  // src: GUESS (low)
            int32_t pageIndex = listEntry->pageIndex;  // src: GUESS (low)
            if (prevIndex < 0) {
                prevIndex = 0;
                --pageIndex;
                listEntry->pageIndex = pageIndex;
            }
            listEntry->needsUpdate = 1;
            listEntry->index = prevIndex;
            (*(void(__fastcall**)(char*, int32_t))vtbl->unkB8)((char*)listEntry, pageIndex + prevIndex);
        } else {
            fnC8((char*)listEntry);
        }
    }

    uint8_t pendingD = state->unk4C;  // src: GUESS (low)
    state->unk4C = 0;
    if (pendingD) {
        sub_1415fe7b0((char*)this);
    }

    uint8_t pendingE = state->unkB0;  // src: GUESS (low)
    state->unkB0 = 0;
    if (pendingE) {
        SendMarketplaceEvent(0x4B);
        SendMarketplaceEvent_c1cc0(3, "UIMenuOK", nullptr, nullptr);
    }

    uint8_t pendingF = state->unk114;  // src: GUESS (low)
    state->unk114 = 0;
    if (pendingF) {
        UIPageManager_NavigateToPage_ee420((const void**)this->pageHost, 7, 0, 0);
        SendMarketplaceEvent_c1cc0(3, "UIMenuOK", nullptr, nullptr);
    }

    uint8_t pendingG = state->unkC4;  // src: GUESS (low)
    state->unkC4 = 0;
    if (pendingG) {
        UIPageManager_NavigateToPage_ee420((const void**)this->pageHost, 2, 0, 0);
        SendMarketplaceEvent_c1cc0(3, "UIMenuOK", nullptr, nullptr);
    }

    uint8_t pendingH = state->unkD8;  // src: GUESS (low)
    state->unkD8 = 0;
    if (pendingH) {
        UIPageManager_NavigateToPage_ee420((const void**)this->pageHost, 3, 0, 0);
        SendMarketplaceEvent_c1cc0(3, "UIMenuOK", nullptr, nullptr);
    }

    uint8_t pendingI = state->unk88;  // src: GUESS (low)
    state->unk88 = 0;
    if (pendingI) {
        UIPageManager_NavigateToPage_ee420((const void**)this->pageHost, 5, 0, 1);
        SendMarketplaceEvent_c1cc0(3, "UIMenuOK", nullptr, nullptr);
    }

    // drain the scroll counters; each step consumes one pending unit
    while (state->unk08 > 0) {
        sub_1415fe6d0((char*)this, 0);
        --state->unk08;
    }

    while (state->unk0C > 0) {
        sub_1415fe5b0((char*)this, 0);
        --state->unk0C;
    }
}

// sub_1415fdb30  name: UIScrollingList::Render  // src: GUESS (confidence: low) (iterates list items at +0xE0 calling vtable+0x10 on visible ones, then box sizers, arrow scrollers a)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1415fdb30: renders UI scrolling lists, box sizers, arrow scrollers, and bottom bar
void UI_homePage::Render() {
    SKD_FN(1415fdb30);
    uint32_t index = 0;  // src: GUESS (medium) loop index over list items
    if (this->scrollingLists.size) {
        float maxX = kFloat_3840;  // src: GUESS (medium) upper X bound for item test
        do {
            char** itemList = (char**)this->scrollingLists.data;  // src: GUESS (medium) array of list items
            Struct_1415fdb30_listItem* listItem = (Struct_1415fdb30_listItem*)itemList[index];  // src: GUESS (medium) current list item
            int entryCount = (listItem->itemsEnd - listItem->itemsBegin) >> 3;  // src: GUESS (medium) entries in item sub-array
            if (entryCount > 0 && index != this->selectedListIndex) {
                float itemWidth;  // src: GUESS (low) width of item
                if (listItem->unk00 == (void*)vtbl_141b5b570) {
                    itemWidth = listItem->itemWidth;
                } else {
                    itemWidth = (*(float(__fastcall**)(char*))((uint64_t)listItem->unk00 + 0x98))((char*)listItem);
                    itemList = (char**)this->scrollingLists.data;
                }
                Struct_1415fdb30_listItem2* listItem2 = (Struct_1415fdb30_listItem2*)itemList[index];  // src: GUESS (medium) item re-read after virtual call
                float itemY = listItem2->itemY;  // src: GUESS (low) item Y position
                float itemExtent = (itemWidth + this->rowHeight) + itemY;  // src: GUESS (low) far edge of item
                if (itemExtent >= (float)g_MenuManager_UpdateViewportLayout_vector_4[3] && itemY <= maxX) {
                    (*(void(__fastcall**)(char*))(*(uint64_t*)listItem2 + 0x10))((char*)listItem2);
                }
            }
            ++index;
        } while (index < this->scrollingLists.size);

        if (this->scrollingLists.size) {
            char* activeItem = ((char**)this->scrollingLists.data)[this->selectedListIndex];  // src: GUESS (medium) selected item
            (*(void(__fastcall**)(char*))(*(uint64_t*)activeItem + 0x10))(activeItem);
        }
    }

    Struct_1415e4ea0* headerA = (Struct_1415e4ea0*)this->leftEdgeImage;  // src: GUESS (low) header object
    (*(void(__fastcall**)(char*))((uint64_t)headerA->unk00 + 0x10))((char*)headerA);

    Struct_1415e4ea0* headerB = (Struct_1415e4ea0*)this->rightEdgeImage;  // src: GUESS (low) header object
    (*(void(__fastcall**)(char*))((uint64_t)headerB->unk00 + 0x10))((char*)headerB);

    if (this->scrollingLists.size > 0) {
        float scaleArg = kFloat_0p01_copy3;  // src: GUESS (low) scale passed to children
        float offY1 = kFloat_83;  // src: GUESS (low) top offset
        float offY2 = kFloat_93;  // src: GUESS (low) bottom offset
        uint32_t elemIndex = 0;  // src: GUESS (medium) loop index over elements
        do {
            Struct_1415fdb30_elem* elem = (Struct_1415fdb30_elem*)((char**)this->scrollingLists.data)[elemIndex];  // src: GUESS (medium) current element
            int64_t elemSubIndex = elem->elemSubIndex;  // src: GUESS (medium) selected sub-entry index
            if ((int32_t)elemSubIndex != -1) {
                char** subArr = (char**)elem->subArr;  // src: GUESS (medium) sub-entry array
                u64 subIndexU = elemSubIndex;  // src: GUESS (medium) unsigned index
                uint64_t subCount = (elem->itemsEnd - (uint64_t)subArr) >> 3;  // src: GUESS (medium) sub-entry count
                if (subIndexU < subCount) {
                    uint8_t flagA = elem->flagA;  // src: GUESS (low) element flag
                    if (flagA) {
                        if (elem->isHighlighted) {
                            char* subElem = subArr[subIndexU];  // src: GUESS (medium) selected sub-entry
                            (*(void(__fastcall**)(char*))(*(uint64_t*)subElem + 0x10))(subElem);
                            flagA = elem->flagA;
                        }
                    }
                    if (!flagA) {
                        float step = elem->markerSpacing;  // src: GUESS (low) step size
                        int64_t idx2 = elem->elemSubIndex;  // src: GUESS (medium) selected sub-entry index
                        float* target = ((float**)elem->subArr)[idx2];  // src: GUESS (medium) target rectangle
                        Struct_1415fdb30_sizer* sizer = (Struct_1415fdb30_sizer*)elem->sizer;  // src: GUESS (medium) box sizer

                        float right = (target[5] - target[3]) - step;  // src: GUESS (low) right edge
                        uint32_t sizerItems = (sizer->itemsEnd - sizer->itemsBegin) >> 3;  // src: GUESS (medium) sizer item count
                        float countF = (float)(int64_t)sizerItems;  // src: GUESS (low) count as float

                        float rect[4];
                        rect[2] = right;
                        float left = right - (countF * step);  // src: GUESS (low) left edge
                        float dy = target[6] - target[4];  // src: GUESS (low) target height
                        float bottom = dy + offY2;  // src: GUESS (low) bottom edge
                        float top = (dy - elem->markerHeight) + offY1;  // src: GUESS (low) top edge
                        rect[0] = left;
                        rect[3] = bottom;
                        rect[1] = top;

                        Struct_1415fdb30_sizerVtbl* sizerVtbl = (Struct_1415fdb30_sizerVtbl*)sizer->unk00;  // src: GUESS (medium) sizer vtable
                        if (sizerVtbl == (void*)vtbl_141b5a398) {
                            sizer->left = left;
                            sizer->top = top;
                            sizer->right = right;
                            sizer->bottom = bottom;
                            (*(void(__fastcall**)(char*))sizerVtbl->unkB0)((char*)sizer);
                        } else {
                            (*(void(__fastcall**)(char*, float*))sizerVtbl->unk40)((char*)sizer, rect);
                        }

                        Struct_1415fdb30_sizer* sizer2 = (Struct_1415fdb30_sizer*)elem->sizer;  // src: GUESS (medium) box sizer
                        Struct_1415fdb30_sizer2Vtbl* sizer2Vtbl = (Struct_1415fdb30_sizer2Vtbl*)sizer2->unk00;  // src: GUESS (medium) sizer vtable
                        void(__fastcall * fn18)(char*, float) = *(void(__fastcall**)(char*, float))sizer2Vtbl->unk18;
                        if (sizer2Vtbl == (void*)vtbl_141b5a398) {
                            uint64_t childCount = (sizer2->childrenEnd - (uint64_t)sizer2->childrenBegin) >> 3;  // src: GUESS (medium) child count
                            for (u64 j = 0; j < childCount; ++j)  // src: GUESS (medium) child loop index
                            {
                                char* child = ((char**)sizer2->childrenBegin)[j];  // src: GUESS (medium) child object
                                (*(void(__fastcall**)(char*, float))(*(uint64_t*)child + 0x18))(child, scaleArg);
                            }
                        } else {
                            fn18((char*)sizer2, scaleArg);
                        }

                        Struct_1415e4ea0* sizer3 = (Struct_1415e4ea0*)elem->sizer;  // src: GUESS (medium) box sizer
                        (*(void(__fastcall**)(char*))((uint64_t)sizer3->unk00 + 0x10))((char*)sizer3);
                    }
                }
            }

            Struct_1415fdb30_elem2* elem2 = (Struct_1415fdb30_elem2*)((char**)this->scrollingLists.data)[elemIndex];  // src: GUESS (medium) element re-read
            if (elem2->isVisible && elem2->isActive) {
                int count2 = (elem2->itemsEnd - elem2->itemsBegin) >> 3;  // src: GUESS (medium) sub-entry count
                if (count2 > 5) {
                    Struct_1415fdb30_scroller2* scroller1 = (Struct_1415fdb30_scroller2*)elem2->prevArrow;  // src: GUESS (medium) arrow scroller
                    Struct_1415fdb30_s1Vtbl* s1Vtbl = scroller1->unk00;  // src: GUESS (medium) scroller vtable
                    void(__fastcall * s1Fn)(char*) = *(void(__fastcall**)(char*))s1Vtbl->unk10;
                    if (s1Vtbl == (void*)vtbl_141b59b80) {
                        if (scroller1->isUpperVisible) {
                            char* upperChild = (char*)scroller1->upperChild;  // src: GUESS (low) scroller child
                            (*(void(__fastcall**)(char*))(*(uint64_t*)upperChild + 0x10))(upperChild);
                        }
                        if (scroller1->isLowerVisible) {
                            char* lowerChild = (char*)scroller1->lowerChild;  // src: GUESS (low) scroller child
                            (*(void(__fastcall**)(char*))(*(uint64_t*)lowerChild + 0x10))(lowerChild);
                        }
                    } else {
                        s1Fn((char*)scroller1);
                    }

                    Struct_1415fdb30_scroller2* scroller2 = (Struct_1415fdb30_scroller2*)elem2->nextArrow;  // src: GUESS (medium) arrow scroller
                    Struct_1415fdb30_s1Vtbl* s2Vtbl = scroller2->unk00;  // src: GUESS (medium) scroller vtable
                    void(__fastcall * s2Fn)(char*) = *(void(__fastcall**)(char*))s2Vtbl->unk10;
                    if (s2Vtbl == (void*)vtbl_141b59b80) {
                        if (scroller2->isUpperVisible) {
                            char* upperChild = (char*)scroller2->upperChild;  // src: GUESS (low) scroller child
                            (*(void(__fastcall**)(char*))(*(uint64_t*)upperChild + 0x10))(upperChild);
                        }
                        if (scroller2->isLowerVisible) {
                            char* lowerChild = (char*)scroller2->lowerChild;  // src: GUESS (low) scroller child
                            (*(void(__fastcall**)(char*))(*(uint64_t*)lowerChild + 0x10))(lowerChild);
                        }
                    } else {
                        s2Fn((char*)scroller2);
                    }
                }
            }
            ++elemIndex;
        } while (elemIndex < this->scrollingLists.size);
    }

    Struct_1415fdb30_bottomBar* bottomBar = (Struct_1415fdb30_bottomBar*)this->bottomBar;  // src: GUESS (medium) bottom bar object
    Struct_1415fdb30_s1Vtbl* bbVtbl = bottomBar->unk00;  // src: GUESS (medium) bottom bar vtable
    void(__fastcall * bbFn)(char*) = *(void(__fastcall**)(char*))bbVtbl->unk10;
    if (bbVtbl == (void*)vtbl_141b59790) {
        if (!bottomBar->isLaidOut) {
            I_bottomBar_UpdateLayout((char*)bottomBar);
            bottomBar->isLaidOut = 1;
        }
        if (bottomBar->isVisible) {
            uint64_t bbCount = (bottomBar->childrenEnd - bottomBar->childrenBegin) >> 3;  // src: GUESS (medium) child count
            for (uint64_t k = 0; k < bbCount; ++k)  // src: GUESS (medium) child loop index
            {
                char* bbChild = ((char**)bottomBar->childrenBegin)[k];  // src: GUESS (medium) child object
                (*(void(__fastcall**)(char*))(*(uint64_t*)bbChild + 0x10))(bbChild);
                bbCount = (bottomBar->childrenEnd - bottomBar->childrenBegin) >> 3;
            }
        }
    } else {
        bbFn((char*)bottomBar);
    }
}

// sub_1415fdfb0  name: ScrollingListContainer::UpdateLayout  // src: GUESS (confidence: low) (positions two arrow buttons and child scrolling lists in a vertical stack, then updates each child)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1415fdfb0: updates UI scrolling list container layout, arrow buttons, and child scrolling lists
void UI_homePage::UpdateLayout(float deltaTime /* src: GUESS (low) */) {
    SKD_FN(1415fdfb0);
    AnimatedFloat_Update((char*)&this->scrollOffset, deltaTime);

    void* obj58 = this->bottomBar;
    (*(void(__fastcall**)(void*, float))(*(char**)obj58 + 0x18))(obj58, deltaTime);

    float screenH = (float)g_MenuManager_UpdateViewportLayout_vector_5[1] / g_MenuManager_UpdateViewportLayout_vector_6[2];
    *(uint64_t*)&this->left = 0;
    this->right = 3840.0f;
    this->bottom = screenH;
    *(uint32_t*)&this->rowOffset = 0;

    float midX1 = (this->right + this->left) * 0.5f;
    float spanY = this->bottom - this->top;
    float y1_b = spanY - 90.0f;
    float y1_a = spanY - 180.0f;
    float x1_b = midX1 + 90.0f;
    float x1_a = midX1 - 90.0f;
    if (this->isDownButtonHovered) {
        y1_a += 5.0f;
        y1_b += 5.0f;
    }

    Struct_1415fdfb0_btnB0* btnB0 = (Struct_1415fdfb0_btnB0*)this->scrollDownButton;
    Struct_1415fdfb0_imgC0* imgB0 = btnB0->icon;
    float iconTop = (y1_b - y1_a) * 0.5f - 35.0f;
    float iconLeft = (x1_b - x1_a) * 0.5f - 80.0f;
    float iconBottom = iconTop + 70.0f;
    float iconRight = iconLeft + 160.0f;

    Rect4 rect;
    rect.y1 = iconTop;
    rect.x1 = iconLeft;
    rect.y2 = iconBottom;
    rect.x2 = iconRight;
    if ((void**)imgB0->unk00 == vtbl_141b59880) {
        imgB0->left = iconLeft;
        imgB0->top = iconTop;
        imgB0->right = iconRight;
        imgB0->bottom = iconBottom;
    } else {
        (*(void(__fastcall**)(void*, Rect4*))(imgB0->unk00)->unk40)(imgB0, &rect);
    }

    btnB0 = (Struct_1415fdfb0_btnB0*)this->scrollDownButton;
    rect.x1 = x1_a;
    rect.y1 = y1_a;
    rect.x2 = x1_b;
    rect.y2 = y1_b;
    (*(void(__fastcall**)(void*, Rect4*))(*(char**)btnB0 + 0x40))(btnB0, &rect);

    float midX2 = (this->right + this->left) * 0.5f;
    float y2_a = 35.0f;
    float y2_b = 125.0f;
    float x2_b = midX2 + 90.0f;
    float x2_a = midX2 - 90.0f;
    if (this->isUpButtonHovered) {
        y2_a = 30.0f;
        y2_b = 120.0f;
    }

    Struct_1415fdfb0_btnC0* btnC0 = (Struct_1415fdfb0_btnC0*)this->scrollUpButton;
    Struct_1415fdfb0_imgC0* imgC0 = btnC0->icon;
    float altIconTop = (y2_b - y2_a) * 0.5f - 35.0f;
    float altIconLeft = (x2_b - x2_a) * 0.5f - 80.0f;
    float altIconBottom = altIconTop + 70.0f;
    float altIconRight = altIconLeft + 160.0f;

    rect.y2 = altIconTop;
    rect.x1 = altIconLeft;
    rect.y1 = altIconBottom;
    rect.x2 = altIconRight;
    if ((void**)imgC0->unk00 == vtbl_141b59880) {
        imgC0->left = altIconLeft;
        imgC0->top = altIconBottom;
        imgC0->right = altIconRight;
        imgC0->bottom = altIconTop;
    } else {
        (*(void(__fastcall**)(void*, Rect4*))(imgC0->unk00)->unk40)(imgC0, &rect);
    }

    btnC0 = (Struct_1415fdfb0_btnC0*)this->scrollUpButton;
    rect.x1 = x2_a;
    rect.y1 = y2_a;
    rect.x2 = x2_b;
    rect.y2 = y2_b;
    (*(void(__fastcall**)(void*, Rect4*))(*(char**)btnC0 + 0x40))(btnC0, &rect);

    btnC0 = (Struct_1415fdfb0_btnC0*)this->scrollUpButton;
    (*(void(__fastcall**)(void*, float))(*(char**)btnC0 + 0x18))(btnC0, deltaTime);

    btnB0 = (Struct_1415fdfb0_btnB0*)this->scrollDownButton;
    (*(void(__fastcall**)(void*, float))(*(char**)btnB0 + 0x18))(btnB0, deltaTime);

    Struct_1415fdfb0_visibleIdx* visibleIdx = (Struct_1415fdfb0_visibleIdx*)&this->emptyListsBegin;  // src: GUESS (low) (int vector of visible item indices)
    uint32_t listIdx = 0;  // src: GUESS (medium) (loop index over child lists)
    visibleIdx->endPtr = visibleIdx->emptyBegin;

    if (this->scrollingLists.size > 0) {
        do {
            char** listArr = (char**)this->scrollingLists.data;
            Struct_1415fdfb0_item* item = (Struct_1415fdfb0_item*)listArr[listIdx];
            ptrdiff_t count = (item->itemsEnd - item->itemsBegin) >> 3;
            if ((int)count > 0) {
                size_t skipped = ((char*)visibleIdx->endPtr - (char*)visibleIdx->emptyBegin) >> 2;
                size_t idx = (size_t)listIdx - skipped;
                float pos = (float)idx * this->rowHeight + this->scrollOffset + *(float*)&this->unk90 + this->rowOffset;
                if ((void**)item->unk00 == ((void**)vtbl_141b5b570)) {
                    item->positionY = pos;
                    float bottom;
                    if (item->isActive) {
                        bottom = (item->bottom - item->top) + pos;
                    } else {
                        pos += 400.0f;
                        item->positionY = pos;
                        bottom = (item->bottom - item->top) + pos;
                        pos -= 600.0f;
                        bottom -= 600.0f;
                    }
                    item->left = 0;
                    item->top = pos;
                    item->right = 3840.0f;
                    item->bottom = bottom;
                } else {
                    (*(void(__fastcall**)(void*, float))(item->unk00)->unkA8)(item, pos);
                }
            } else {
                char* endPtr = (char*)visibleIdx->endPtr;
                int idxVal = listIdx;
                if ((char*)visibleIdx->emptyCapacityEnd == endPtr) {
                    std_vector_int_Emplace_reallocate_361d0((long long*)visibleIdx, endPtr, &idxVal);
                } else {
                    *(int*)endPtr = idxVal;
                    *(char**)&visibleIdx->endPtr += 4;
                }
            }

            listArr = (char**)this->scrollingLists.data;
            Struct_1415fdfb0_cur* cur = (Struct_1415fdfb0_cur*)listArr[listIdx];
            float extra;
            if ((void**)cur->unk00 == ((void**)vtbl_141b5b570)) {
                extra = cur->extraHeight;
            } else {
                extra = (*(float(__fastcall**)(void*))(cur->unk00)->unk98)(cur);
                listArr = (char**)this->scrollingLists.data;
            }

            if (extra != 0.0f) {
                Struct_1415fdfb0_cur2* cur2 = (Struct_1415fdfb0_cur2*)listArr[listIdx];
                float extra2;
                if ((void**)cur2->unk00 == ((void**)vtbl_141b5b570)) {
                    extra2 = cur2->extraHeight;
                } else {
                    extra2 = (*(float(__fastcall**)(void*))(cur2->unk00)->unk98)(cur2);
                    listArr = (char**)this->scrollingLists.data;
                }
                this->rowOffset = extra2 + this->rowOffset;
            }

            char* cur3 = listArr[listIdx];
            (*(void(__fastcall**)(void*, float))(*(char**)cur3 + 0x18))(cur3, deltaTime);
            ++listIdx;
        } while (listIdx < this->scrollingLists.size);
    }
}
