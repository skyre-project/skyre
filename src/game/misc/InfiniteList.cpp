// InfiniteList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/InfiniteList.h
#include "types/Struct_141613290.h"
#include "types/InfiniteList.h"
#include <windows.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names
#include "skd_ints.h"

namespace {
// Struct_141613290_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141613290_unk00 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141613290_unk00) == 0x28, "Struct_141613290_unk00 layout");
}

namespace {
// Struct_141613290_elem: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141613290_elem {
    Struct_141613290_unk00* unk00;  // 00
    unsigned char _pad_8[0x4];
    float left;                        // 0C  src: GUESS (medium)
    float top;                        // 10  src: GUESS (medium)
    float right;                        // 14  src: GUESS (medium)
    float bottom;                        // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x34];
    int hitCode;  // 50  src: GUESS (low)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_141613290_elem) == 0x58, "Struct_141613290_elem layout");
}
extern "C" void UI_listEntry_HitTest();  // 141622de0
extern "C" char InfiniteList_HitTest(InfiniteList* self, float* point /* src: GUESS (medium) */, char* result /* src: GUESS (medium) */);  // 141613290
typedef char (*ElemFn)(void*, float*, void*);
extern "C" char DAT_141b5b218[];
extern "C" char DAT_141b5c180[];
extern "C" char DAT_141b5be28[];
extern "C" char DAT_141b5c04c[];
extern "C" char DAT_1420db8b0[];
// Opaque_1415c1cc0_extraArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415c1cc0_extraArg;
extern "C" void SendMarketplaceEvent_c1cc0(unsigned int code, const void* a2, void* a3, void* a4);  // 1415c1cc0
extern "C" char DAT_141b58fa0[];

// sub_141613290  name: InfiniteList::HitTest  // src: GUESS (confidence: medium) (bounds-checks point against self extents, scans element vector with rect test, writes element and in)
// Scans a bounded element vector (a1+0x58..0x60) for the element containing point (a2[0],a2[1]); fills result record a3.
char InfiniteList::HitTest(float* point /* src: GUESS (medium) */, Struct_141613290* result /* src: GUESS (medium) */) {
    SKD_FN(141613290);
    float pointX;  // src: GUESS (medium)
    float pointY;  // src: GUESS (medium)
    char* elems;  // src: GUESS (medium)
    Struct_141613290_elem* elem;  // src: GUESS (medium)
    ElemFn elemFn;  // src: GUESS (medium)
    char* elems2;  // src: GUESS (medium)
    size_t index;  // src: GUESS (medium)
    Struct_141613290_elem* elem2;  // src: GUESS (medium)
    ElemFn elemFn2;  // src: GUESS (medium)
    float pointX2;  // src: GUESS (low)
    float pointY2;  // src: GUESS (low)

    // Reject points outside the list's bounds first.
    pointX = point[0];
    if (pointX > this->right) goto fail;
    if (pointX < this->left) goto fail;
    pointY = point[1];
    if (pointY > this->bottom || pointY < this->top) goto fail;
    elems = (char*)this->entriesBegin;
    if (((char*)this->entriesEnd - elems) >> 3) {
        // Fast path: test the element at the cached index first.
        elem = (Struct_141613290_elem*)*(char**)(elems + 8LL * this->focusedIndex);
        elemFn = *(ElemFn*)(elem->unk00)->unk20;
        if ((void*)elemFn == (void*)UI_listEntry_HitTest) {
            if (pointX <= elem->right && pointX >= elem->left && pointY <= elem->bottom && pointY >= elem->top && pointX > 20.0f) {
                result->hitElement = elem;
                result->hitCode = elem->hitCode;
                result->selectedIndex = this->focusedIndex;
                return 1;
            }
        } else if (elemFn(elem, point, result)) {
            result->selectedIndex = this->focusedIndex;
            return 1;
        }
    }
    // Slow path: scan the whole vector.
    elems2 = (char*)this->entriesBegin;
    index = 0;
    if (!(((char*)this->entriesEnd - elems2) >> 3)) goto fail;
    while (1) {
        elem2 = (Struct_141613290_elem*)*(char**)(elems2 + 8 * index);
        elemFn2 = *(ElemFn*)(elem2->unk00)->unk20;
        if ((void*)elemFn2 == (void*)UI_listEntry_HitTest) break;
        if (elemFn2(elem2, point, result)) goto found;
    next:
        elems2 = (char*)this->entriesBegin;
        if (++index >= (size_t)(((char*)this->entriesEnd - elems2) >> 3)) goto fail;
    }
    pointX2 = point[0];
    if (pointX2 > elem2->right) goto next;
    if (pointX2 < elem2->left) goto next;
    pointY2 = point[1];
    if (pointY2 > elem2->bottom || pointY2 < elem2->top || pointX2 <= 20.0f) goto next;
    result->hitElement = elem2;
    result->hitCode = elem2->hitCode;
found:
    result->selectedIndex = index;
    return 1;
fail:
    result->hitElement = 0;
    result->hitCode = 0x10;
    return 0;
}

// sub_141613430  name: InfiniteList::ProcessAllExceptSelected  // src: GUESS (confidence: low) (loops array skipping index unk70, calls vslot 0x10 on each, then calls unk70 element last)
long long InfiniteList::ProcessAllExceptSelected() {
    SKD_FN(141613430);
    long long elementBegin = (long long)this->entriesBegin;  // src: GUESS (medium) begin of element array
    long long result = ((long long)this->entriesEnd - elementBegin) >> 3;
    if ((int)result > 0) {
        int index = 0;  // src: GUESS (high) loop counter, compared against unk70
        if (result) {
            long long byteOffset = 0;  // src: GUESS (high) index * 8 into the array
            do {
                if (index != this->focusedIndex) {
                    // Every element except the one at unk70 gets its slot-2 virtual call.
                    char* element = *(char**)(elementBegin + byteOffset);  // src: GUESS (medium) array element
                    (*(void (**)(void*))(*(char**)element + 0x10))(element);
                }
                elementBegin = (long long)this->entriesBegin;
                ++index;
                byteOffset += 8;
            } while ((unsigned long long)(long long)index <
                     (unsigned long long)(((long long)this->entriesEnd - elementBegin) >> 3));
        }
        result = this->focusedIndex;
        if ((int)result != -1) {
            // The element at unk70 is handled last and its result is returned.
            char* element = *(char**)(elementBegin + 8 * result);  // src: GUESS (medium) array element
            return (*(long long (**)(void*))(*(char**)element + 0x10))(element);
        }
    }
    return result;
}

// sub_141613860  name: InfiniteList::InfiniteList  // src: GUESS (confidence: high) (ctor: vtable store, base init via sub_1415e7a50)
// sub_141613860: InfiniteList ctor (base init via sub_1415e7a50, vtable, field defaults, float at +0x18)
InfiniteList* InfiniteList::Construct(void* parent /* src: GUESS (high) */) {
    SKD_FN(141613860);
    __m128 rect = *(__m128*)kVec4_0_0_1_1;  // src: GUESS (medium) (rect passed to base ctor)
    this->UI_element::Construct(parent, 0, (const float*)&rect);
    // Field defaults are written through a byte pointer, matching the original 8-byte stores.
    (*(void**)this) = InfiniteList_vftable;
    this->entriesBegin = nullptr;
    this->entriesEnd = nullptr;
    this->entriesCapacityEnd = nullptr;
    *(unsigned long long*)&this->focusedIndex = 0;  // src: GUESS (confidence: medium) (read off the code: member none)
    this->focusedRow = 0;
    this->unk50 = 9;
    this->unk7C = 0x44200000u;
    this->unk80 = 0x443b8000u;
    float baseScale = *((float*)g_MenuManager_UpdateViewportLayout_vector_6 + 2) + *(float*)kFloat_1_copy10;  // src: GUESS (low) (scale for +0x18)
    *(unsigned int*)&this->left = 0x42c80000u;
    *(unsigned int*)&this->top = 0x42c80000u;
    *(unsigned int*)&this->right = 0x45674000u;
    this->bottom = baseScale * *(float*)kFloat_2000;
    return this;
}

// sub_141612f70  name: InfiniteList::SetFocusedIndex  // src: GUESS (confidence: high) (takes focus off the old element, stores the index, plays UIMenuFocus, gives focus to the new element)
// Sets the focused UI menu index: deactivates old element, stores new index, logs, activates new element, updates row/col.
void InfiniteList::SetFocusedIndex_12f70(int newIndex /* src: GUESS (high) */) {
    SKD_FN(141612f70);
    s64 newIndexWide = newIndex;  // src: GUESS (medium)
    long long oldIndex = this->focusedIndex;  // src: GUESS (medium)
    if (newIndex != (int)oldIndex) {
        char* elements = (char*)this->entriesBegin;  // src: GUESS (medium)
        long long count = ((long long)this->entriesEnd - (long long)elements) >> 3;  // src: GUESS (medium)
        if ((unsigned long long)newIndexWide < (unsigned long long)count) {
            if (oldIndex >= 0 && (unsigned long long)oldIndex < (unsigned long long)count) {
                void* oldElem = ((void**)elements)[oldIndex];  // src: GUESS (medium)
                // deactivate previously focused element
                (*(void (**)(void*, unsigned char))(*(char**)oldElem + 0x78))(oldElem, 0);
            }
            this->focusedIndex = newIndex;
            SendMarketplaceEvent_c1cc0(3u, str_UIMenuFocus_copy2, 0, 0);
            if (this->focusedIndex >= 0) {
                char* newElements = (char*)this->entriesBegin;  // src: GUESS (medium)
                unsigned long long idx = this->focusedIndex;  // src: GUESS (medium)
                if (idx < (unsigned long long)(((long long)this->entriesEnd - (long long)newElements) >> 3)) {
                    void* newElem = ((void**)newElements)[idx];  // src: GUESS (medium)
                    // activate newly focused element
                    (*(void (**)(void*, unsigned char))(*(char**)newElem + 0x78))(newElem, 1);
                }
            }
            // row/col of a 4-column grid
            this->focusedRow = newIndex / 4;  // src: GUESS (low) row = index / 4
            this->focusedColumn = newIndex % 4;  // src: GUESS (low) col = index % 4
        }
    }
}
