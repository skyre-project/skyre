// name: GFxEditTextCharacter::CollectUrlZones  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.602, 9 matched callees agree; declared void GFxEditTextCharacter::CollectUrlZones(void))
// Reconstruct sub_140d8fef0
#include "types/GString__DataDesc.h"
#include "types/GFxStyledText.h"
#include "types/GFxTextSpanRecord.h"
#include "types/GFxEditTextCharacter.h"
#include "types/Struct_140d9d6c0.h"
#include <intrin.h>
#include <string.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d8fef0_unk170: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d8fef0_unk170 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d8fef0_unk170) == 0x10, "Struct_140d8fef0_unk170 layout");
}

namespace {
// Struct_140d8fef0_unk118: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d8fef0_unk118 {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_140d8fef0_unk118) == 0x18, "Struct_140d8fef0_unk118 layout");
}

namespace {
// Struct_140d8fef0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d8fef0_entry {
    unsigned char _pad_0[0x38];
    long long unk38;  // 38
};
static_assert(sizeof(Struct_140d8fef0_entry) == 0x40, "Struct_140d8fef0_entry layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void GRefCountNTSImpl_Release(void* a1);  // 140cf3270
extern "C" void GString_ctor_fc9d0(unsigned long long* a1);  // 140cfc9d0
extern "C" void GString_assign_fd1f0(unsigned long long* self, unsigned long long* src);  // 140cfd1f0
extern "C" void GString_Clear(unsigned long long* s);  // 140cfe280
extern "C" unsigned long long GString_GetLength(unsigned long long* p);  // 140cfeb40
extern "C" void GFxTextFormat_dtor(char* self);  // 140d403b0
extern "C" long long GRangeDataArray_UrlZone_InsertRange(long long* a1, long long a2, long long a3, char* a4);  // 140d94ad0
extern "C" void GArray_Resize(long long* a1, unsigned long long a2);  // 140d992c0
extern "C" long long* GFxTextParagraph_FormatRunIterator_times(long long* a1);  // 140e3b9a0
extern "C" void sub_140e3bc00(long long* a1);
extern "C" char* Create_3dac0(char* a1, long long a2, long long a3);  // 140e3dac0
extern "C" void GParagraph_GetIterator(void* a1, long long* a2);  // 140e405b0

namespace {
struct IterObj {
    long long pad0[3];
    int* refObj;
    long long pad1[3];
    long long* container;
    unsigned long long index;
};

struct PairObj {
    char* first;
    long long second;
};
}

extern "C" void sub_140d8fef0(GFxEditTextCharacter* self /* src: GUESS (medium) */) {
    Struct_140d9d6c0* stateBlock = (Struct_140d9d6c0*)self->unk170;  // src: GUESS (low)
    if (!stateBlock)
        return;

    stateBlock->unk20 = 0;
    stateBlock->unk28 = 0;
    stateBlock->unk30 = 0;
    stateBlock->unk38 = 0;
    GArray_Resize((long long*)((Struct_140d8fef0_unk170*)self->unk170)->unk08, 0);

    GFxStyledText* entries = (GFxStyledText*)((Struct_140d8fef0_unk118*)self->unk118)->unk10;  // src: GUESS (low)
    unsigned long long strRef;  // src: GUESS (medium)
    GString_ctor_fc9d0(&strRef);

    unsigned int count = *(uint32_t*)&entries->Paragraphs_Size;
    unsigned int idx = 0;
    long long startPos = 0;
    long long totalLen = 0;

    if (count) {
        for (unsigned int i = 0; i < count; ++i) {
            Struct_140d8fef0_entry* entry = (Struct_140d8fef0_entry*)((i < *(uint32_t*)&entries->Paragraphs_Size)  // src: GUESS (low)
                                                                          ? ((char**)entries->Paragraphs)[(unsigned long long)i]
                                                                          : nullptr);

            IterObj iter;
            GParagraph_GetIterator(entry, iter.pad0);
            if (iter.index < (unsigned long long)iter.container[1]) {
                do {
                    long long curPos = entry->unk38 + GFxTextParagraph_FormatRunIterator_times(iter.pad0)[1];
                    GFxTextSpanRecord* item = (GFxTextSpanRecord*)GFxTextParagraph_FormatRunIterator_times(iter.pad0)[3];
                    if ((item->spanFlags & 0x100) != 0 &&
                        GString_GetLength(&item->stringHandle)) {
                        if ((*(unsigned long long*)(strRef & ~3ULL) & 0x7FFFFFFFFFFFFFFFULL) != 0) {
                            if (curPos != totalLen + startPos) {
                                PairObj pair;
                                pair.second = 0;
                                pair.first = Create_3dac0(((Struct_140d8fef0_unk118*)self->unk118)->unk10, startPos, totalLen + startPos);
                                GRangeDataArray_UrlZone_InsertRange((long long*)((Struct_140d8fef0_unk170*)self->unk170)->unk08, startPos, totalLen, (char*)&pair);
                                GString_Clear(&strRef);
                                if (pair.first)
                                    GRefCountNTSImpl_Release(pair.first);
                            } else {
                                GFxTextSpanRecord* item2 = (GFxTextSpanRecord*)GFxTextParagraph_FormatRunIterator_times(iter.pad0)[3];
                                const char* s1 = ((GString__DataDesc*)(strRef & ~3ULL))->Data;
                                const char* s2 = ((GString__DataDesc*)(item2->stringHandle & ~3ULL))->Data;
                                if (strcmp(s1, s2) != 0) {
                                    PairObj pair;
                                    pair.second = 0;
                                    pair.first = Create_3dac0(((Struct_140d8fef0_unk118*)self->unk118)->unk10, startPos, totalLen + startPos);
                                    GRangeDataArray_UrlZone_InsertRange((long long*)((Struct_140d8fef0_unk170*)self->unk170)->unk08, startPos, totalLen, (char*)&pair);
                                    GString_Clear(&strRef);
                                    if (pair.first)
                                        GRefCountNTSImpl_Release(pair.first);
                                } else {
                                    totalLen += GFxTextParagraph_FormatRunIterator_times(iter.pad0)[2];
                                }
                            }
                        }
                        if ((*(unsigned long long*)(strRef & ~3ULL) & 0x7FFFFFFFFFFFFFFFULL) == 0) {
                            startPos = curPos;
                            totalLen = GFxTextParagraph_FormatRunIterator_times(iter.pad0)[2];
                            GFxTextSpanRecord* item3 = (GFxTextSpanRecord*)GFxTextParagraph_FormatRunIterator_times(iter.pad0)[3];
                            GString_assign_fd1f0(&strRef, &item3->stringHandle);
                        }
                    }
                    sub_140e3bc00(iter.pad0);
                } while (iter.index < (unsigned long long)iter.container[1]);
            }

            int* ref = iter.refObj;
            if (ref) {
                if (--(*ref) == 0) {
                    GFxTextFormat_dtor((char*)ref);
                    void* alloc = GMemory_pGlobalHeap;
                    ((GMemoryHeap*)alloc)->vtbl->Free((GMemoryHeap*)alloc, ref);
                }
            }
        }
    }

    if ((*(unsigned long long*)(strRef & ~3ULL) & 0x7FFFFFFFFFFFFFFFULL) != 0) {
        PairObj pair;
        pair.second = 0;
        pair.first = Create_3dac0(((Struct_140d8fef0_unk118*)self->unk118)->unk10, startPos, totalLen + startPos);
        GRangeDataArray_UrlZone_InsertRange((long long*)((Struct_140d8fef0_unk170*)self->unk170)->unk08, startPos, totalLen, (char*)&pair);
        if (pair.first)
            GRefCountNTSImpl_Release(pair.first);
    }

    GString__DataDesc* strBase = (GString__DataDesc*)(strRef & ~3ULL);
    if (_InterlockedExchangeAdd((volatile long*)(int*)&strBase->RefCount, -1) == 1) {
        void* alloc = GMemory_pGlobalHeap;
        ((GMemoryHeap*)alloc)->vtbl->Free((GMemoryHeap*)alloc, strBase);
    }
}
