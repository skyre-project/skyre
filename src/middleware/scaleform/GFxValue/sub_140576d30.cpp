// name: ImageLoader_FindSlotByName  // src: GUESS (confidence: medium) (the image slot with a name, or null)
#include <string.h>

namespace {
// Struct_140576d30_a0_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140576d30_a0_el {
    unsigned char request[0x28];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140576d30_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140576d30_a1 {
    unsigned int count;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    char* requests;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140576d30_a1) == 0x10, "Struct_140576d30_a1 layout");
}
// sub_140576d30: linear search of 0x28-byte records (count@+0, data@+8) by name vs a2 (_stricmp), returns record or 0
extern "C" char* ImageRequest_GetName(char* a);  // 14116f610
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char*, const char*);

extern "C" char* sub_140576d30(Struct_140576d30_a1* list /* src: GUESS (medium) */, const char* wantedName /* src: GUESS (medium) */) {
    unsigned i = 0;
    if (list->count == 0) return 0;
    for (;;) {
        char* el = (char*)&((Struct_140576d30_a0_el*)list->requests)[(unsigned long long)i];
        char* p = ImageRequest_GetName(el);
        if (p && *p) {
            if (_stricmp(ImageRequest_GetName(el), wantedName) == 0) return el;
        }
        p = ImageRequest_GetName(el);
        if ((!p || !*p) && (!wantedName || !*wantedName)) return el;
        i++;
        if (i >= list->count) return 0;
    }
}
