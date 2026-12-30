// name: GFxLineCursor::operator*  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.837, 11 matched callees agree; declared GFxTextParagraph::CharacterInfo const & GFxLineCursor::operator*(void))
// sub_140e48020 -- token/string-run cursor refresh: recompute the absolute offset (+0xb8) of the current item from the item list (+0x70) and the owning buffer (+0x28).
#include "types/GFxLineCursor.h"
#include "types/GFxTextParagraph__CharactersIterator.h"
#include "types/Struct_140e48020.h"
#include <stdint.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e48020_unk50: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e48020_unk50 {
    unsigned char _pad_0[0x38];
    unsigned long long textOffset;  // 38  src: GUESS (medium)
};
}

namespace {
// Struct_140e47c00_unk28: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e47c00_unk28 {
    unsigned char _pad_0[0x20];
    long long unk20;  // 20
};
}

namespace {
// Struct_140e48020_unk48: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e48020_unk48 {
    unsigned char _pad_0[0x1C6];
    unsigned char paragraphFlags;  // 1C6  src: GUESS (medium)
};
}

namespace {
// Struct_140e48020_buffer: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e48020_buffer {
    unsigned char _pad_0[0x28];
    unsigned char compositionString[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140e48020_buffer) == 0x30, "Struct_140e48020_buffer layout");
}

namespace {
// Struct_140e48020_bufferNow: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e48020_bufferNow {
    unsigned char _pad_0[0x28];
    unsigned char compositionString[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140e48020_bufferNow) == 0x30, "Struct_140e48020_bufferNow layout");
}

extern "C" void GFxTextFormat_dtor(char* self);  // 140d403b0
extern "C" unsigned long long GFxTextAllocator_AllocateTextFormat(long long table, int* key);  // 140dfe290
extern "C" unsigned int* GFxTextFormat_Merge(long long self, unsigned int* param_2, long long addedFormat);  // 140dffb60
extern "C" unsigned long long* GFxTextParagraph_CharactersIterator_times(unsigned long long* it);  // 140e3b880
extern "C" unsigned long long GetWideStringLength_40870(void* self);  // 140e40870
extern "C" long long sub_140e42450(void* a1, void* a2);
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
#define F_(T, p, off) (*(T*)((char*)(p) + (off)))

static __forceinline void HRel(unsigned* h) {
    if (h && --*h == 0) {
        GFxTextFormat_dtor((char*)h);
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, h);
    }
}
}

extern "C" char* sub_140e48020(GFxLineCursor* self /* src: GUESS (high) */) {
    char buf[80];  // src: GUESS (low) scratch string buffer
    unsigned long long* itemRef = GFxTextParagraph_CharactersIterator_times((unsigned long long*)&self->charactersIterator);  // src: GUESS (medium)
    Struct_140e48020_buffer* buffer = (Struct_140e48020_buffer*)(*(char**)(Struct_140e48020**)&self->composition);  // src: GUESS (low)
    self->currentIndex = itemRef[1];
    if (buffer) {
        if (GetWideStringLength_40870(&buffer->compositionString)) {
            Struct_140e48020* bufferNow = (Struct_140e48020*)self->composition;  // src: GUESS (low)
            unsigned long long absOffset = self->currentIndex + ((Struct_140e48020_unk50*)(*(char**)&self->unk50))->textOffset;  // src: GUESS (low)
            if (absOffset >= bufferNow->unk60) {
                if (absOffset == bufferNow->unk60 && self->unk40 < GetWideStringLength_40870(((Struct_140e48020_bufferNow*)bufferNow)->compositionString)) {
                    unsigned long long* listItem = GFxTextParagraph_CharactersIterator_times((unsigned long long*)&self->charactersIterator);  // src: GUESS (low)
                    unsigned long long cursorIndex = self->unk40;  // src: GUESS (medium)
                    char* bufferData = (char*)&((Struct_140e48020*)((Struct_140e48020*)self->composition))->unk28;  // src: GUESS (low)
                    self->currentIndex = cursorIndex + listItem[1];
                    self->unkC0 = ((unsigned short*)*(char**)bufferData)[cursorIndex];
                    long long stringRef = sub_140e42450(bufferData, (void*)cursorIndex);  // src: GUESS (low)
                    unsigned long long* listItem2 = GFxTextParagraph_CharactersIterator_times((unsigned long long*)&self->charactersIterator);  // src: GUESS (low)
                    long long handleOwner = ((Struct_140e47c00_unk28*)(*(char**)(Struct_140e48020**)&self->composition))->unk20;  // src: GUESS (low)
                    unsigned int* strPtr = GFxTextFormat_Merge(*listItem2, (unsigned int*)buf, stringRef);  // src: GUESS (low)
                    unsigned* newHandle = (unsigned*)GFxTextAllocator_AllocateTextFormat(handleOwner, (int*)strPtr);  // src: GUESS (low)
                    unsigned* oldHandle = ((unsigned int*)self->currentFormat);  // src: GUESS (low)
                    HRel(oldHandle);
                    self->currentFormat = newHandle;
                    GFxTextFormat_dtor(buf);
                    return (char*)&self->currentFormat;
                }
                unsigned long long* listItem3 = GFxTextParagraph_CharactersIterator_times((unsigned long long*)&self->charactersIterator);  // src: GUESS (low)
                self->currentIndex = listItem3[1] + GetWideStringLength_40870((char*)&((Struct_140e48020*)((Struct_140e48020*)self->composition))->unk28);
            }
        }
    }
    unsigned** headEntry = (unsigned**)GFxTextParagraph_CharactersIterator_times((unsigned long long*)&self->charactersIterator);  // src: GUESS (low)
    if (*headEntry) ++**headEntry;
    unsigned* prevHandle = ((unsigned int*)self->currentFormat);  // src: GUESS (low)
    HRel(prevHandle);
    self->currentFormat = *headEntry;
    unsigned short keyValue;  // src: GUESS (low)
    if ((((Struct_140e48020_unk48*)(*(char**)&self->unk48))->paragraphFlags & 0x10) && *(unsigned short*)&((GFxTextParagraph__CharactersIterator*)(GFxTextParagraph_CharactersIterator_times((unsigned long long*)&self->charactersIterator)))->PlaceHolder_Character)
        keyValue = 0x2a;
    else
        keyValue = *(unsigned short*)&((GFxTextParagraph__CharactersIterator*)(GFxTextParagraph_CharactersIterator_times((unsigned long long*)&self->charactersIterator)))->PlaceHolder_Character;  // src: GUESS (low)
    self->unkC0 = keyValue;
    return (char*)&self->currentFormat;
}
