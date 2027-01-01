// name: ContentMenu_ReleaseImageOfObject  // src: GUESS (confidence: medium) (reads imageTextureName and releases that image)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140571640: reads "imageTextureName" property via sub_140cf5a40, resolves texture and releases temp.
#include "types/GFxValue__ObjectInterface.h"
#include "types/Struct_140571400.h"
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_140571640_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140571640_a1 {
    unsigned char _pad_0[0x160];
    unsigned char imageLoader[0x8];  // 160  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140571640_a1) == 0x168, "Struct_140571640_a1 layout");
}
struct VObj;
extern "C" char DAT_1418eeed8[];
extern "C" unsigned int sub_1405763e0(char* a);
extern "C" bool GFxValue_ObjectInterface_GetMember(GFxValue__ObjectInterface* ctx, VObj* obj, void* x, char* var, bool flag);
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" char* ImageLoader_FindSlotByName(char* list, const char* wantedName);  // 140576d30

namespace {
struct Out {
    void* v7;
    int v8;
    int pad;
    void* v9;
};
struct Frame {
    void* guard;
    Out o;
    __forceinline ~Frame() {}
};
}

extern "C" char sub_140571640(Struct_140571640_a1* menu /* src: GUESS (medium) */, Struct_140571400* movieObject /* src: GUESS (medium) */) {
    Frame f;
    f.o.v7 = 0;
    f.o.v8 = 0;
    GFxValue_ObjectInterface_GetMember(movieObject->objectInterface, (VObj*)movieObject->payload, str_imageTextureName, (char*)&f.o, (((int)movieObject->typeFlags) & 0x8F) == 8);
    char r = f.o.v8 & 0x8F;
    if (r == 4) {
        void* imageName;
        if (f.o.v8 & 0x40)
            imageName = *(void**)f.o.v9;
        else
            imageName = f.o.v9;
        char* slotByName = ImageLoader_FindSlotByName((char*)&menu->imageLoader, (const char*)imageName);
        r = 0;
        if (slotByName)
            r = sub_1405763e0(slotByName);
    }
    if (f.o.v8 & 0x40)
        GFxValue_ObjectInterface_ObjectRelease(f.o.v7, (char*)&f.o, (int*)f.o.v9);
    return r;
}
