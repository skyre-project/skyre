// name: bnet::Account::NewLinkingResponse  // src: GUESS (confidence: low) (allocates 0x4A0 bytes and clears the strings)
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413acd00_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413acd00_r {
    unsigned char unk00[0x20];          // 00  src: SHAPE (embedded object: address only)
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x3FF];
    unsigned char unk420[0x20];         // 420  src: SHAPE (embedded object: address only)
    unsigned char unk440;               // 440
};
static_assert(sizeof(Struct_1413acd00_r) == 0x441, "Struct_1413acd00_r layout");
}
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void* sub_1413acd00() {
    Struct_1413acd00_r* r = (Struct_1413acd00_r*)g_bnet_ModDetails_dtor_pItem(0x4A0);
    ((unsigned long long*)r)[0] = 0;
    ((unsigned long long*)r)[1] = 0;
    ((unsigned long long*)r)[2] = 0;
    ((unsigned long long*)r)[3] = 0;
    r->unk20 = 0;
    ((unsigned long long*)r)[1] = *(volatile unsigned long long*)((unsigned long long*)r + 0);
    ((unsigned long long*)r)[0x84] = 0;
    ((unsigned long long*)r)[0x85] = 0;
    ((unsigned long long*)r)[0x86] = 0;
    ((unsigned long long*)r)[0x87] = 0;
    r->unk440 = 0;
    ((unsigned long long*)r)[0x85] = *(volatile unsigned long long*)((unsigned long long*)r + 0x84);
    return r;
}
