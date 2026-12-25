// name: BSPlatform::GetSlotName  // src: EXE (its format: "%sSlot")
// Builds the name of the slot for some content. The content is passed by value and destroyed here.
#include "bs_bethesda_platform.h"

struct FixedString {
    const char* text;  // 00
};
extern "C" void FormatString_27190(BSString* self, const char* format, ...);  // 140127190: formats a text
extern "C" FixedString* BSFixedString_ctor_b0f90(FixedString* self, const char* text);  // 140eb0f90: constructor
extern "C" void MemoryManager_Deallocate_de6a0(void* manager, void* block, bool aligned);  // 140cde6a0: frees

extern "C" FixedString* sub_141260f70(FixedString* result, ContentData* content) {
    BSString name;
    name.text = nullptr;
    name.length = 0;
    name.capacity = 0;
    FormatString_27190(&name, "%sSlot", TextOf(content->unk18.text));
    BSFixedString_ctor_b0f90(result, TextOf(name.text));
    if (name.text)
        MemoryManager_Deallocate_de6a0(MemoryManager(), name.text, false);
    BSPlatform_ContentId_dtor(content);
    return result;
}
