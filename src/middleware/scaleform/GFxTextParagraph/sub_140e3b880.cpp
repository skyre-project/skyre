// name: GFxTextParagraph::CharactersIterator::operator*  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.635, 3 matched callees agree; declared GFxTextParagraph::CharacterInfo & GFxTextParagraph::CharactersIterator::operator*(void))
// sub_140e3b880 -- iterator advance: load current u16 element and index; if a bound array entry (24-byte records at it[4]) still covers the index keep its handle (addref new/release old) else null it.
#include "types/GFxTextParagraph__TextBuffer.h"
#include "types/GFxTextParagraph__CharactersIterator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e3b880_entryBase_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e3b880_entryBase_el {
    unsigned long long startIndex;           // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];         // 08
};
}

namespace {
// Struct_140e3b880_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e3b880_entry {
    unsigned char _pad_0[0x10];
    void* textFormat;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e3b880_entry) == 0x18, "Struct_140e3b880_entry layout");
}

extern "C" void GFxTextFormat_dtor(void*);  // 140d403b0
extern "C" void* DAT_143275ae0;
namespace {
static void Rel(unsigned* refObj /* src: GUESS (medium) */) {
    if (refObj && (*refObj += -1, *refObj == 0)) {
        GFxTextFormat_dtor(refObj);
        ((void (*)(void*, void*))(*(void***)GMemory_pGlobalHeap)[0x60 / 8])(GMemory_pGlobalHeap, refObj);
    }
}
}
extern "C" unsigned long long* sub_140e3b880(GFxTextParagraph__CharactersIterator* iter /* src: GUESS (medium) */) {
    GFxTextParagraph__TextBuffer* elems = (GFxTextParagraph__TextBuffer*)(uint64_t)iter->pText;  // src: GUESS (medium) backing u16 array with count at [1]
    bool atEnd;  // src: GUESS (low)
    if (elems == 0 || (unsigned long long)elems->Size <= iter->CurTextIndex)
        atEnd = true;
    else
        atEnd = false;  // src: GUESS (low)
    unsigned long long result;  // src: GUESS (low) value written back to *iter
    if (!atEnd) {
        unsigned long long index = iter->CurTextIndex;  // src: GUESS (medium) current position
        iter->PlaceHolder_Character = ((unsigned short*)(long long)elems->pText)[index];
        iter->PlaceHolder_Index = index;
        unsigned long long slot = iter->unk28;  // src: GUESS (medium) bound-entry index
        long long entryBase, entry;  // src: GUESS (medium) entry base pointer and selected 24-byte record
        // keep the bound entry's handle only while it still covers the index
        if ((long long)slot >= 0 && ((unsigned long long*)iter->FormatIterator)[1] > slot &&
            (entryBase = *(long long*)iter->FormatIterator, entry = entryBase + slot * 0x18, index >= ((Struct_140e3b880_entryBase_el*)entryBase)[slot].startIndex)) {
            unsigned* handle = (unsigned int*)((Struct_140e3b880_entry*)entry)->textFormat;  // src: GUESS (medium) refcounted handle
            if (handle) *handle = *handle + 1;
            Rel((unsigned*)iter->PlaceHolder);
            result = (unsigned long long)((Struct_140e3b880_entry*)entry)->textFormat;
        } else {
            Rel((unsigned*)iter->PlaceHolder);
            result = 0;
        }
    } else {
        iter->PlaceHolder_Character = 0;
        iter->PlaceHolder_Index = iter->CurTextIndex;
        unsigned* handle = (unsigned*)iter->PlaceHolder;  // src: GUESS (medium) current handle
        result = 0;
        if (handle && (*handle += -1, result = 0, *handle == 0)) {
            GFxTextFormat_dtor(handle);
            ((void (*)(void*, void*))(*(void***)GMemory_pGlobalHeap)[0x60 / 8])(GMemory_pGlobalHeap, handle);
        }
    }
    iter->PlaceHolder = result;
    return (unsigned long long*)iter;  // src: GUESS (low)
}
