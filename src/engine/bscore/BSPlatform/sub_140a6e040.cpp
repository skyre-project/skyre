// name: GetContentPluginFileName  // src: GUESS (confidence: medium) (returns the first name in the entry's file list with a plugin extension, else empty; used to sort entries)
// Linear search of a string-pointer table (this+0x50, count at this+0x60); returns first entry accepted by sub_14060ba90, else &Default.
#include "types/Struct_140a6de20.h"
#include "global_names.h"  // global names
extern "C" char DAT_141b58020[];
extern "C" bool IsPluginFileExtension(const char* s);  // 14060ba90

extern "C" const char* sub_140a6e040(Struct_140a6de20* self /* src: GUESS (high) */) {
    unsigned int i = 0;  // src: GUESS (high) loop index
    if (self->unk60 == 0)
        return str_Empty_19;
    do {
        const char* s = ((const char**)self->fileNames)[(size_t)i];  // src: GUESS (medium) table entry string
        if (IsPluginFileExtension(s))
            return s;
        i++;
    } while (i < self->unk60);
    return str_Empty_19;
}
