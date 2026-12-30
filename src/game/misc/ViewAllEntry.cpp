// ViewAllEntry: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ViewAllEntry.h
#include "types/UI_image.h"
#include "types/UI_Text.h"
#include "types/Struct_141626380.h"
#include "types/ViewAllEntry.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "types/DebugText.h"
#include "skd_ints.h"
#include "types/UI_listEntry.h"
#include "ui_slots.h"
#include "ui_tween.h"
#include "global_names.h"  // global names

namespace {
// Struct_141626380_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141626380_vt {
    unsigned char _pad_0[0x80];
    unsigned char unk80[0x8];  // 80  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141626380_vt) == 0x88, "Struct_141626380_vt layout");
}

// Opaque_1416262c0_vec: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1416262c0_vec;

// Opaque_141626460_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141626460_arg;
extern "C" int DAT_1420db89c;
extern "C" int DAT_1420db8a4;
extern "C" int DAT_1420db8a0;
extern "C" int DAT_1420db898;
extern "C" float DAT_141b5be50;
extern "C" float DAT_141b5be04;
extern "C" float DAT_141b5c094;
extern "C" float DAT_141b5be20;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5bdf4;
extern "C" float DAT_1420db8b8;
extern "C" float DAT_1420db8bc;
extern "C" int DAT_14369acb0;
extern "C" void* DAT_14369ade0;
extern "C" void* DAT_14369ae18;
extern "C" char DAT_1420cce50[];
extern "C" void GFxDrawTextManager_EndDisplay(void*);  // 141181bb0
namespace {
__forceinline void flush_pending_state() {
    if (g_MenuManager_UpdateViewportLayout_int_5) {
        if (g_MenuManager_UpdateViewportLayout_int_5 == 1) {
            (*(void (**)(void*))(*(char**)g_pGRenderer + 0x68))(g_pGRenderer);
        } else if (g_MenuManager_UpdateViewportLayout_int_5 == 2) {
            GFxDrawTextManager_EndDisplay(g_pGFxDrawTextManager);
        }
        g_MenuManager_UpdateViewportLayout_int_5 = 0;
    }
}
}
extern "C" void UIComponent_SetLabelText(char* self, const char* s);  // 1415f54c0
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" char DAT_141b5bcb0[];
extern "C" char DAT_141b5c530[];
extern "C" unsigned long long* StringInternMap_GetOrInsert(const char* s);  // 1415c0f90
extern "C" void UI_listEntry_ctor(void*, void*, int);  // 141624e90
extern "C" char DAT_141b5bc20[];
extern "C" void AnimatedFloat_Update(ui::Tween* tween, float seconds);
namespace {

// Struct_141625dc0_rect: left, top, right, bottom; src: SHAPE (no class identity)
struct Struct_141625dc0_rect {
    float unk00;
    float unk04;
    float unk08;
    float unk0C;
};

const float kWindowToMenu = 2.5f;  // src: GUESS (confidence: low)
const float kRaised = 0.8f;  // src: GUESS (confidence: medium)

// The tile around its own center, and the same on the screen with a margin of 20.
__forceinline Struct_141625dc0_rect& Tile(UI_listEntry* entry) { return (Struct_141625dc0_rect&)entry->unk60; }
__forceinline Struct_141625dc0_rect& Visible(UI_listEntry* entry) { return (Struct_141625dc0_rect&)entry->unk70; }

__forceinline float MiddleX(const UI_listEntry* entry) { return (entry->right + entry->left) * 0.5f; }

__forceinline void PlaceCenter(UI_listEntry* entry, float highlight) {
    entry->centerX = MiddleX(entry);
    entry->centerY = (entry->bottom + entry->top) * 0.5f - highlight * 50.0f;
    if (MiddleX(entry) < 700.0f)
        entry->centerX += highlight * 130.0f;
    if (MiddleX(entry) > 3140.0f)
        entry->centerX -= highlight * 180.0f;
}

__forceinline void PlaceRects(UI_listEntry* entry, float width, float height) {
    Struct_141625dc0_rect& tile = Tile(entry);
    tile.unk08 = width * 0.5f;
    tile.unk00 = width * -0.5f;
    tile.unk04 = height * -0.5f;
    tile.unk0C = height * 0.5f;

    entry->top = entry->centerY + tile.unk04;
    entry->left = entry->centerX + tile.unk00;
    entry->bottom = entry->centerY + tile.unk0C;
    entry->right = entry->centerX + tile.unk08;

    Struct_141625dc0_rect& visible = Visible(entry);
    visible.unk00 = tile.unk00 + entry->centerX - 20.0f;
    visible.unk08 = entry->centerX + tile.unk08 + 20.0f;
    visible.unk04 = entry->centerY + tile.unk04 - 20.0f;
    visible.unk0C = entry->centerY + tile.unk0C + 20.0f;
}

__forceinline bool IsInWindow(const Struct_141625dc0_rect& rect) {
    return (float)g_MenuManager_UpdateViewportLayout_int_2 <= rect.unk0C && (float)(g_MenuManager_UpdateViewportLayout_int_2 + g_MenuManager_UpdateViewportLayout_int_3) * kWindowToMenu >= rect.unk04 && rect.unk00 <= (float)(g_MenuManager_UpdateViewportLayout_vector_5 + g_MenuManager_UpdateViewportLayout_index) * kWindowToMenu && (float)g_MenuManager_UpdateViewportLayout_index <= rect.unk08;
}

__forceinline float Clamp01(float value) {
    const float positive = value > 0.0f ? value : 0.0f;
    return positive < 1.0f ? positive : 1.0f;
}

template <class Element>
__forceinline void SetRect(Element* element, float left, float top, float right, float bottom) {
    const Struct_141625dc0_rect rect = {left, top, right, bottom};
    ui::Slots(element)->SetRect(&rect.unk00);
}

}

// sub_141625bc0  name: UpdateViewportBounds  // src: GUESS (confidence: low) (threshold-gates self floats, builds 6-float bounds array, dispatches vtable slots, flushes deferred )
// sub_141625bc0: threshold-gated update of a1 (float checks, v7[6] vtable dispatch, deferred state flush)
long long ViewAllEntry::sub_141625bc0() {
    SKD_FN(141625bc0);
    unsigned int result = g_MenuManager_UpdateViewportLayout_int_2;  // src: GUESS (low)
    if ((float)g_MenuManager_UpdateViewportLayout_int_2 <= this->unk7C) {
        result = g_MenuManager_UpdateViewportLayout_int_3 + g_MenuManager_UpdateViewportLayout_int_2;
        if ((float)(int)result * kFloat_2p5 >= this->unk74) {
            result = g_MenuManager_UpdateViewportLayout_vector_5 + g_MenuManager_UpdateViewportLayout_index;
            if ((float)(int)result * kFloat_2p5 >= this->unk70 &&
                (float)g_MenuManager_UpdateViewportLayout_index <= this->unk78) {
                float scaledX = this->highlight * kFloat_0p3;  // src: GUESS (low)
                float scaledY = this->highlight * kFloat_Neg0p3;  // src: GUESS (low)
                float bounds[6];  // src: GUESS (medium)
                float k = g_MenuManager_UpdateViewportLayout_float;  // src: GUESS (low)
                bounds[1] = 0.0f;
                bounds[3] = 0.0f;
                float t = scaledX + kFloat_0p8_copy2;  // src: GUESS (low)
                bounds[0] = t;
                bounds[4] = t;
                float halfSpanX = (float)((float)(k * this->centerX) * g_MenuManager_UpdateViewportLayout_float_2)  // src: GUESS (low)
                                  / (float)g_MenuManager_UpdateViewportLayout_vector_5;  // src: GUESS (low)
                float halfSpanY = (float)((float)(k + k) * this->centerY)  // src: GUESS (low)
                                  / (float)g_MenuManager_UpdateViewportLayout_int_3;  // src: GUESS (low)
                bounds[2] = (float)((float)(halfSpanX + halfSpanX) - kFloat_0p2_copy2) + scaledX;
                bounds[5] = (float)((float)(kFloat_1_copy10 - halfSpanY) + scaledY) - kFloat_0p8_copy2;

                flush_pending_state();
                (*(void (**)(void*, float*))(*(char**)g_pGRenderer + 0x78))(g_pGRenderer, bounds);
                this->textPanel->vf2();
                this->glowImage->vf2();
                (*(void (**)(void*))(*(char**)this->titleText + 0x10))(this->titleText);
                flush_pending_state();
                return (*(long long (**)(void*, void*))(*(char**)g_pGRenderer + 0x78))(
                    g_pGRenderer, g_MapMenu_GetVisibleRect_vector);
            }
        }
    }
    return result;
}

// sub_1416262c0  name: SetNameStateAndIndex  // src: GUESS (confidence: low) (sets name via helper, conditionally updates float +0xA8 and int +0x9C with releases of +0xD8, then v)
// sub_1416262c0: conditional float/int state update at +0xA8/+0x9C with vcall +0x40 and +0xD8 release
long long ViewAllEntry::sub_1416262c0(UI_Text* self__p /* src: GUESS (medium) */, const char* name /* src: GUESS (low) */, int stateValue /* src: GUESS (medium) */, const Opaque_1416262c0_vec* vec /* src: GUESS (medium) */, int newIndex /* src: GUESS (medium) */) {
    UI_Text* self = self__p;
    SKD_FN(1416262c0);
    UIComponent_SetLabelText((char*)self, name);
    // A changed state invalidates the cached object at +0xD8 before storing the new value.
    if ((float)stateValue != self->fontSize) {
        DebugText* oldRelease = self->debugText;  // src: GUESS (medium)
        if (oldRelease)
            GRefCountNTSImpl_Release(oldRelease);
        self->debugText = 0;
        self->fontSize = stateValue;
    }
    __m128 vecValue = _mm_loadu_ps((const float*)vec);  // src: GUESS (medium)
    s64 resultVal = ((long long (*)(void*, void*))(*(UI_Text_vtbl**)self)->vf8)(self, &vecValue);  // src: GUESS (low)
    // An index change likewise releases the +0xD8 object before storing the new index.
    if ((int)self->alignment != newIndex) {
        DebugText* oldRelease2 = self->debugText;  // src: GUESS (medium)
        if (oldRelease2)
            GRefCountNTSImpl_Release(oldRelease2);
        self->debugText = 0;
        self->alignment = newIndex;
    }
    return resultVal;
}

// sub_141626380  name: MenuItemList::RefreshViewAllEntry  // src: GUESS (confidence: low) (interns a UI string, calls a vtable slot with id 0x5d, clears a pending handle, sets four 20.0f fiel)
// Refreshes UI "View All" entry state on the object and clears the sub-object's pending handle; sets four 20.0f fields.
unsigned int* ViewAllEntry::RefreshViewAllEntry() {
    SKD_FN(141626380);
    Struct_141626380_vt* vt = (Struct_141626380_vt*)*(void***)this;  // src: GUESS (medium) vtable pointer of self
    __m128 entryState = *(const __m128*)kVec4_Neg300_Neg90_500_400;  // src: GUESS (low) state value passed by pointer
    unsigned long long* internedName = StringInternMap_GetOrInsert(str_ViewAll);  // src: GUESS (medium) StringInternMap_GetOrInsert result
    (*(void (**)(void*, void*, void*, int, void*, int))vt->unk80)(
        this, this->titleText, internedName, 0x5d, &entryState, 0);
    Struct_141626380* subObj = this->titleText;  // src: GUESS (medium) sub-object at +0x90
    if (subObj->unkBA != 1) {
        // Release any pending handle before resetting the sub-object's state.
        void* pendingHandle = subObj->unkD8;  // src: GUESS (medium) pending handle
        if (pendingHandle)
            GRefCountNTSImpl_Release(pendingHandle);
        subObj->unkD8 = 0;
        *(unsigned short*)&subObj->unkB9 = 0x101;
    }
    UI_image* subResult = this->glowImage;  // src: GUESS (medium) object at +0xe0 receiving float fields
    *(unsigned int*)&subResult->leftBorder = 0x41a00000;  // 20.0f
    *(unsigned int*)&subResult->topBorder = 0x41a00000;  // 20.0f
    *(unsigned int*)&subResult->rightBorder = 0x41a00000;  // 20.0f
    *(unsigned int*)&subResult->bottomBorder = 0x41a00000;  // 20.0f
    return (unsigned int*)subResult;  // src: GUESS (low)
}

// sub_141626460  name: ViewAllEntry::ViewAllEntry  // src: GUESS (confidence: medium) (calls base init, writes vtable at offset 0, sets defaults, returns this)
// sub_141626460: ViewAllEntry init; calls base init, sets vtable and default fields, returns this.
ViewAllEntry* ViewAllEntry::Construct(Opaque_141626460_arg* arg /* src: GUESS (low) */) {
    SKD_FN(141626460);
    ViewAllEntry* self /* src: GUESS (high) */ = this;
    ViewAllEntry* entry = self;  // src: GUESS (low) byte view of self for field offsets
    UI_listEntry_ctor(self, arg, 0);  // src: GUESS (low) base class init
    entry->kind = 4;
    *(void**)entry = ViewAllEntry_vftable;  // vtable pointer at offset 0
    entry->unk148 = 0;
    entry->pictureWidth = 0x44610000;
    entry->pictureHeight = 0x43fd0000;
    float savedValue = entry->glow;  // src: GUESS (medium) old value at +0x128, restored at +0x12c
    *(unsigned int*)&entry->glow = 0;
    entry->unk130 = 0;
    *(unsigned long long*)&entry->unk13C = 0;
    entry->unk12C = savedValue;
    *(long long*)&entry->unk134 = 3;
    return self;  // src: GUESS (low) constructor returns this
}

// sub_141625dc0  name: ViewAllEntry::Update  // src: GUESS (confidence: high) (slot 3 of its vtable, vtbl_141b5bc20; moves the tile while its highlight grows and lays its children out)
// sub_141625dc0: the per-frame update of the "View All" tile at the end of a list of the Creations menu. The tile rises while it is chosen, and at the edges of the screen
// it moves inwards; the glow behind it shows once it is nearly all the way up. Outside the window it is not laid out.
void ViewAllEntry::Update_141625dc0(float seconds /* src: GUESS (high) */) {
    SKD_FN(141625dc0);
    AnimatedFloat_Update(&ui::TweenAt(&((UI_listEntry*)this)->highlight), seconds);
    AnimatedFloat_Update(&ui::TweenAt(&((UI_listEntry*)this)->glow), seconds);

    const float highlight = ((UI_listEntry*)this)->highlight;  // src: GUESS (high)
    PlaceCenter(((UI_listEntry*)this), highlight);
    const float height = (float&)((UI_listEntry*)this)->pictureHeight + 160.0f;  // src: GUESS (high)
    PlaceRects(((UI_listEntry*)this), (float&)((UI_listEntry*)this)->pictureWidth, height);
    if (!IsInWindow(Visible(((UI_listEntry*)this))))
        return;

    const float left = Tile(((UI_listEntry*)this)).unk00;  // src: GUESS (high)
    const float top = Tile(((UI_listEntry*)this)).unk04;  // src: GUESS (high)
    const float right = Tile(((UI_listEntry*)this)).unk08;  // src: GUESS (high)
    SetRect(((UI_listEntry*)this)->textPanel, left, top, right, top + height);

    const bool raised = highlight > kRaised;  // src: GUESS (medium)
    if (raised) {
        (float&)((UI_listEntry*)this)->glowImage->alpha = Clamp01(((UI_listEntry*)this)->glow);
        const Struct_141625dc0_rect tile = Tile(((UI_listEntry*)this));  // src: GUESS (medium)
        ui::Slots(((UI_listEntry*)this)->glowImage)->SetRect(&tile.unk00);
    }
    ui::Slots(((UI_listEntry*)this)->glowImage)->Show(raised);
    SetRect(((UI_listEntry*)this)->titleText, left + 8.0f, top + 5.0f, right - 88.0f, top + 170.0f);
}
