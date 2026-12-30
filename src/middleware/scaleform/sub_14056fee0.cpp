// name: ContentMenu_ShutdownLogin  // src: GUESS (confidence: medium) (sets the four movie values to null and clears the state; ModManagerMenu::Close calls it)
// Releases four GFxValue fields and updates state flag via sub_140576930.
#include <stdint.h>

namespace {
// Struct_14056fee0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14056fee0_a1 {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x18];          // 50  src: SHAPE (embedded object: address only)
    unsigned char unk68[0x18];          // 68  src: SHAPE (embedded object: address only)
    unsigned char unk80[0x18];          // 80  src: SHAPE (embedded object: address only)
    unsigned char unk98[0xC0];          // 98  src: SHAPE (embedded object: address only)
    unsigned int unk158;                // 158
    unsigned int flags;                // 15C  src: GUESS (medium)
    unsigned char imageLoader[0x8];          // 160  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14056fee0_a1) == 0x168, "Struct_14056fee0_a1 layout");
}

extern "C" bool sub_140576930(char* a);
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890

namespace {
struct GFxVal {
    void* obj;
    uint32_t type;
    uint32_t pad;
    int* data;

    __forceinline void SetNull() {
        if (((uint8_t)(type >> 6)) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(obj, (char*)this, data);
            obj = nullptr;
        }
        type = 1;
    }
};
}

extern "C" bool sub_14056fee0(Struct_14056fee0_a1* loginMenu /* src: GUESS (medium) */) {
    ((GFxVal*)&loginMenu->unk50)->SetNull();
    ((GFxVal*)&loginMenu->unk68)->SetNull();
    ((GFxVal*)&loginMenu->unk98)->SetNull();
    ((GFxVal*)&loginMenu->unk80)->SetNull();
    loginMenu->unk158 = 0;
    bool res = sub_140576930((char*)&loginMenu->imageLoader);
    if (res)
        loginMenu->flags |= 0x10u;
    return res;
}
