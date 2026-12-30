// name: GFxEditTextCharacter::UpdateUrlStyles  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.649, 3 matched callees agree; declared void GFxEditTextCharacter::UpdateUrlStyles(void))
// Reconstructs sub_140d9e360 (applies "a" and "a:link" style entries across a text run array)
#include "types/GMemoryHeap.h"
#include "types/Struct_140d96270.h"
#include "types/GFxEditTextCharacter.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_ReleaseString_ReleaseString: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ReleaseString_ReleaseString {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

extern "C" void* DAT_143275ae0;

extern "C" void GRefCountNTSImpl_Release(void* obj /* src: GUESS (low) */);  // 140cf3270
extern "C" void GFxValue_ctor_fcc30(void* dst /* src: GUESS (low) */, void* init /* src: GUESS (low) */);  // 140cfcc30
extern "C" void GFxFontHandle_Release(int* entry /* src: GUESS (low) */);  // 140d4fb80
extern "C" char* GFxTextFormat_assign(void* dst /* src: GUESS (low) */, void* src /* src: GUESS (low) */);  // 140d8e400
extern "C" unsigned int* GFxTextFormat_Merge(long long ctx /* src: GUESS (low) */, unsigned int* out /* src: GUESS (low) */, long long styleRef /* src: GUESS (low) */);  // 140dffb60
extern "C" long long GFxTextStyleManager_GetStyle_35360(void* a1, int a2, char* name, unsigned long long length);  // 140e35360
extern "C" char* Create_3dac0(char* a1, long long a2, long long a3);  // 140e3dac0
extern "C" void GFxTextDocView_SetTextFormat(char* self, void* a2, long long a3, long long a4);  // 140e50030

namespace {

struct StyleEntry {
    unsigned int flags;
    unsigned int pad04;
    uintptr_t str1;
    uintptr_t str1_aux;
    uintptr_t str2;
    uintptr_t str2_aux;
    void* p28;
    int* p30;
    unsigned int color;
    unsigned int unk3c;
    unsigned char unk40;
    unsigned char pad41;
    unsigned short unk42;
    unsigned int pad44;
};

struct RunElem {
    long long start;
    long long length;
    void* data;
    long long unk18;
};

struct RunArray {
    char* owner;
    RunElem* data;
    unsigned int size;
};

__forceinline void ReleaseString(uintptr_t raw /* src: GUESS (low) */) {
    uintptr_t p = raw & ~uintptr_t(3);  // src: GUESS (low)
    if (_InterlockedExchangeAdd((volatile long*)&((Struct_ReleaseString_ReleaseString*)p)->unk08[0], -1) == 1) {
        void* heap = GMemory_pGlobalHeap;
        ((GMemoryHeap*)heap)->vtbl->Free((GMemoryHeap*)heap, (void*)p);
    }
}

__forceinline void DestroyStyleEntry(StyleEntry& s /* src: GUESS (medium) */) {
    if (s.p30)
        GFxFontHandle_Release(s.p30);
    if (s.p28)
        GRefCountNTSImpl_Release(s.p28);
    ReleaseString(s.str2);
    ReleaseString(s.str1);
}

}  // namespace

extern "C" void sub_140d9e360(GFxEditTextCharacter* self /* src: GUESS (medium) */) {
    RunArray* arr = (RunArray*)self->styleSheetHolder;  // src: GUESS (medium)
    if (!arr)
        return;

    unsigned int count = arr->size;  // src: GUESS (medium)
    if (!count)
        return;

    unsigned long long i = 0;  // src: GUESS (medium)
    unsigned long long n = count;  // src: GUESS (low)
    do {
        RunArray* curArr = (RunArray*)self->styleSheetHolder;  // src: GUESS (medium)
        if (curArr->owner) {
            long long sA = GFxTextStyleManager_GetStyle_35360(curArr->owner + 0x68, 0, "a", ~0ULL);  // src: GUESS (medium)
            long long sLink = GFxTextStyleManager_GetStyle_35360((((RunArray*)self->styleSheetHolder))->owner + 0x68, 0, "a:link", ~0ULL);  // src: GUESS (medium)

            void* heap = GMemory_pGlobalHeap;  // src: GUESS (medium)
            void* initStr = ((GMemoryHeap*)heap)->vtbl->GetAllocHeap((GMemoryHeap*)heap, (char*)self);  // src: GUESS (medium)

            StyleEntry style;  // src: GUESS (medium)
            style.flags = 1;
            GFxValue_ctor_fcc30(&style.str1, initStr);
            GFxValue_ctor_fcc30(&style.str2, initStr);
            style.p28 = nullptr;
            style.p30 = nullptr;
            style.color = 0xFF000000u;
            style.unk3c = 0;
            style.unk40 = 0;
            style.unk42 = 0;

            if (sA) {
                StyleEntry tmpA;  // src: GUESS (medium)
                unsigned int* res = GFxTextFormat_Merge((long long)&style, (unsigned int*)&tmpA, sA);  // src: GUESS (medium)
                GFxTextFormat_assign(&style, res);
                DestroyStyleEntry(tmpA);
            }

            if (sLink) {
                StyleEntry tmpLink;  // src: GUESS (medium)
                unsigned int* res = GFxTextFormat_Merge((long long)&style, (unsigned int*)&tmpLink, sLink);  // src: GUESS (medium)
                GFxTextFormat_assign(&style, res);
                DestroyStyleEntry(tmpLink);
            }

            RunElem* elems = (((RunArray*)self->styleSheetHolder))->data;  // src: GUESS (medium)
            long long start = elems[i].start;  // src: GUESS (medium)
            long long end = start + elems[i].length;  // src: GUESS (medium)
            GFxTextDocView_SetTextFormat((char*)self->textDocView, &style, start, end);

            Struct_140d96270* doc = (Struct_140d96270*)self->textDocView;  // src: GUESS (medium)
            RunElem* elemsAfter = (((RunArray*)self->styleSheetHolder))->data;  // src: GUESS (medium)
            char* newData = Create_3dac0((char*)doc->unk10, start, end);  // src: GUESS (medium)
            void* oldData = elemsAfter[i].data;  // src: GUESS (medium)
            if (oldData)
                GRefCountNTSImpl_Release(oldData);
            elemsAfter[i].data = newData;

            DestroyStyleEntry(style);
        }
        ++i;
        --n;
    } while (n);
}
