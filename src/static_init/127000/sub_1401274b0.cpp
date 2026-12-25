// name: InternCString  // src: GUESS (confidence: medium) (linear search of a global string vector, then a new copy at its end)
// Returns the shared copy of a text: the one in the list at DAT_14369b050, or a new one that is added to it. An empty or
// missing text gives null.
#include <string.h>
#include "msvc_std.h"
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

using StringList = msvc::Vector<char*>;

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;  // 2 = the memory manager is ready
extern "C" StringList* DAT_14369b050;
extern "C" char* vector_pointer_EmplaceRealloc(StringList* list, char** where, char** item);  // 1401153c0: the vector's growth path of push_back
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* self, size_t size, unsigned alignment, bool isAligned);  // 140cde250: MemoryManager::Allocate
extern "C" void* crt_memset(void* to, int value, size_t size);  // 1415a97f8: memset

static __forceinline char* NewCopy(const char* text, size_t sizeWithEnd) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    char* copy = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sizeWithEnd, 0, false);
    crt_memset(copy, 0, sizeWithEnd);
    strcpy_s(copy, sizeWithEnd, text);
    return copy;
}

extern "C" char* sub_1401274b0(void* /*unused*/, const char* text) {
    StringList* list = g_pStringList;
    if (!text)
        return nullptr;
    size_t length = strlen(text);
    if (length == 0)
        return nullptr;

    size_t count = list->last - list->first;
    for (size_t i = 0; i < count; ++i) {
        if (strcmp(text, list->first[i]) == 0)
            return list->first[i];
    }

    char* copy = NewCopy(text, length + 1);
    if (list->last == list->endOfBlock)
        vector_pointer_EmplaceRealloc(list, list->last, &copy);
    else
        *list->last++ = copy;
    return copy;
}
