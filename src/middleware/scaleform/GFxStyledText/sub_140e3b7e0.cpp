// name: GFxStyledText::CharactersIterator::operator*  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.779, 2 matched callees agree; declared GFxStyledText::CharacterInfo & GFxStyledText::CharactersIterator::operator*(void))
// Refreshes cached handle state at this+0x60..0x78 from sub_140e3b880's result, swapping references; returns this+0x60.
#include "types/GFxTextParagraph__CharactersIterator.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e3b7e0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GFxStyledText::CharactersIterator at the same offsets
struct Struct_140e3b7e0_self {
    void* textSource;                        // 00  src: GUESS (low)
    unsigned long long position;           // 08  src: GUESS (medium)
    unsigned long long formatIterator;           // 10  src: GUESS (medium)
    unsigned char _pad_18[0x40];
    unsigned long long FirstCharInParagraphIndex;           // 58
    void* placeHolder;                        // 60  src: GUESS (medium)
    unsigned long long character;           // 68  src: GUESS (low)
    unsigned long long placeHolderIndex;           // 70  src: GUESS (medium)
    unsigned short placeHolderChar;               // 78  src: GUESS (medium)
    unsigned char _pad_7A[0x6];
};
static_assert(sizeof(Struct_140e3b7e0_self) == 0x80, "Struct_140e3b7e0_self layout");
}
extern "C" void GFxTextFormat_dtor(char* self);  // 140d403b0
extern "C" unsigned long long* GFxTextParagraph_CharactersIterator_times(unsigned long long* it);  // 140e3b880
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" char* sub_140e3b7e0(Struct_140e3b7e0_self* self) {
    // sub_140e3b880 is AdvanceIterator; its result is the new handle entry
    GFxTextParagraph__CharactersIterator* entry = (GFxTextParagraph__CharactersIterator*)GFxTextParagraph_CharactersIterator_times(&self->formatIterator);  // src: GUESS (medium)
    self->placeHolderChar = entry->PlaceHolder_Character;
    self->placeHolderIndex = entry->PlaceHolder_Index + self->FirstCharInParagraphIndex;
    if (entry->PlaceHolder)
        ++*(int*)(entry->PlaceHolder);
    // release the previously held handle before replacing it
    char* oldHandle = (char*)self->placeHolder;  // src: GUESS (medium)
    if (oldHandle) {
        if ((*(int*)oldHandle)-- == 1) {
            GFxTextFormat_dtor(oldHandle);
            GMemoryHeap* releaser = GMemory_pGlobalHeap;  // src: GUESS (low)
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, oldHandle);
        }
    }
    *(unsigned long long*)&self->placeHolder = entry->PlaceHolder;
    unsigned long long* vtbl = (unsigned long long*)self->textSource;  // src: GUESS (low)
    unsigned long long* vfn0 = (unsigned long long*)vtbl[0];  // src: GUESS (low)
    self->character = vfn0[self->position];
    return (char*)&self->placeHolder;
}
