// name: GFxEditTextCharacter::OnCharEvent  // src: SCALEFORM_SDK (slot of a matched vtable 0.564, 2 matched callees agree; declared bool GFxEditTextCharacter::OnCharEvent(unsigned long,unsigned int))
// sub_140d95950: validates a parent/child slot pair on a[0x118]->[0x180], pushes two 0x20-byte records and registers the new object.
// menufix 11-10: the value array is {data, size, capacity} (0x18 bytes, retail zeroes [rsp+0x40..0x58)); the old
// 2-field Vec left capacity as stack garbage, so the resize (sub_140d65850) skipped the allocation, data stayed 0 and
// sub_140d0b700 wrote to address 0 (desktop console typing crash, boot_i258). The sub_140d92710 out-records are
// {ptr, index} (16 bytes), not 8.
#include "types/GFxTextDocView.h"
#include "types/GFxMovieRoot__ActionEntry.h"
#include "types/GFxEditTextCharacter.h"
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_140d95950_rbp: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d95950_rbp {
    unsigned char _pad_0[0x2510];
    unsigned char actionQueue[0x8];  // 2510  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d95950_rbp) == 0x2518, "Struct_140d95950_rbp layout");
}

namespace {
// Struct_140d95950_rcx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d95950_rcx {
    unsigned char _pad_0[0x88];
    unsigned short flags;  // 88  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d95950_rcx) == 0x8A, "Struct_140d95950_rcx layout");
}

namespace {
// Struct_140d95950_r_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140d95950_r::unk00; class not known)
struct Struct_140d95950_r_unk00 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140d95950_r_unk00) == 0x10, "Struct_140d95950_r_unk00 layout");
}

namespace {
// Struct_140d95950_r: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d95950_r {
    Struct_140d95950_r_unk00* rangeArray;    // 00  src: GUESS (medium)
    long long index;                    // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140d95950_r) == 0x10, "Struct_140d95950_r layout");
}

extern "C" void* GRangeDataArray_GetIteratorAt(void* arr, void* out, long long idx);  // 140d92710
extern "C" int G_towupper(unsigned short id);  // 140cfc470
extern "C" int G_towlower(unsigned short id);  // 140cfc3e0
extern "C" void GArrayDataBase_GASValue_ResizeNoConstruct(void* out, void* src, size_t n);  // 140d65850
extern "C" void GASValue_ctor_0b700(char* dst, char* src);  // 140d0b700
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void* GFxMovieRoot_ActionQueueType_InsertEntry(void* self, int kind);  // 140d4aca0
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void GArray_GASValue_assign(void* dst, void* src);  // 140d5afc0
extern "C" void GArray_GASValue_2_GArrayDefaultPolicy_dtor(void* p);  // 140d3f180
extern "C" short GFxEditTextCharacter_KeyProcessing(void* a1);  // 140d95000

namespace {
struct Vec {
    char* p;
    long long n;
    long long cap;
};
struct Elem {
    unsigned char k;
    char pad[7];
    int v;
    char rest[0x14];
};
struct Pos {
    long long* arr;
    long long idx;
};
static_assert(sizeof(Vec) == 0x18, "Vec");
static_assert(sizeof(Elem) == 0x20, "Elem");
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" char sub_140d95950(GFxEditTextCharacter* textField /* src: GUESS (low) */, int startIndex /* src: GUESS (low) */, int expectedSerial /* src: GUESS (low) */) {
    long long rsi = startIndex;
    Struct_140d95950_rbp* rbp = (Struct_140d95950_rbp*)((void* (*)(void*))((const GFxEditTextCharacter_vtbl*)textField->__vftable)->GetMovieRoot)(textField);
    if (!rbp) return 1;
    GFxTextDocView* r9 = (GFxTextDocView*)textField->textDocView;
    Struct_140d95950_rcx* rcx = (Struct_140d95950_rcx*)r9->pEditorKit;
    if (!rcx) return 1;
    if (((*(char*)&rcx->flags & 1) != 0) && ((rcx->flags >> 1) & 1) == 0) return 1;
    if (textField->focusedController != expectedSerial) return 1;
    {
        Pos startPos;
        Pos endPos;
        Vec valueArray;
        Elem e1;
        Elem e2;
        char* arr = (char*)textField->allowedCharRanges;
        if (arr) {
            Struct_140d95950_r* r = (Struct_140d95950_r*)GRangeDataArray_GetIteratorAt(arr, &startPos, rsi);
            long long idx = r->index;
            if (idx < 0 || (unsigned long long)idx >= r->rangeArray->unk08) {
                int e = G_towupper(rsi);
                int f = G_towlower(rsi);
                if ((int)rsi != e) f = e;
                rsi = f;
                Struct_140d95950_r* r2 = (Struct_140d95950_r*)GRangeDataArray_GetIteratorAt(textField->allowedCharRanges, &endPos, f);
                long long idx2 = r2->index;
                if (idx2 < 0 || (unsigned long long)idx2 >= r2->rangeArray->unk08)
                    return 0;
            }
        }
        valueArray.cap = 0;
        e1.k = 4;
        e1.v = 2;
        valueArray.p = 0;
        valueArray.n = 0;
        GArrayDataBase_GASValue_ResizeNoConstruct(&valueArray, &valueArray, 1);
        long long rbx = valueArray.n;
        GASValue_ctor_0b700(valueArray.p - 0x20 + 0x20 * rbx, (char*)&e1);
        GASValue_dtor((char*)&e1);
        e2.k = 4;
        e2.v = rsi;
        GArrayDataBase_GASValue_ResizeNoConstruct(&valueArray, &valueArray, rbx + 1);
        GASValue_ctor_0b700(valueArray.p - 0x20 + 0x20 * valueArray.n, (char*)&e2);
        GASValue_dtor((char*)&e2);
        GFxMovieRoot__ActionEntry* obj = (GFxMovieRoot__ActionEntry*)GFxMovieRoot_ActionQueueType_InsertEntry(&rbp->actionQueue, 4);
        (*(int32_t*)&obj->Type) = 4;
        ++textField->RefCount;
        char* t = (char*)obj->pCharacter;
        if (t) GRefCountNTSImpl_Release(t);
        obj->pCharacter = (GFxASCharacter*)textField;
        t = (char*)obj->pActionBuffer;
        if (t) GRefCountNTSImpl_Release(t);
        obj->pActionBuffer = 0;
        (*(void**)&obj->CFunction) = (void*)&GFxEditTextCharacter_KeyProcessing;
        GArray_GASValue_assign(&(*(void**)&obj->FunctionParams), &valueArray);
        GArray_GASValue_2_GArrayDefaultPolicy_dtor(&valueArray);
    }
    return 1;
}
