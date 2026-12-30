// name: GFxRenderGen::`scalar deleting destructor'  // src: GUESS (confidence: medium) (destroys the strokers, tessellators and shapes that it is made of and by the flags frees the object)
// Member-init dispatcher over sub-objects at this+0x18..0x650; flag bit0 gates a vcall (bit2 clear) or sub_141177a80(this,0x680); returns this.
#include "types/GMemoryHeap.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e69340_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is taken to be GFxRenderGen (confidence: medium), field names from there)
struct Struct_140e69340_a1 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x20];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x50];          // 38  src: SHAPE (embedded object: address only)
    unsigned char unk88[0x20];          // 88  src: SHAPE (embedded object: address only)
    unsigned char unkA8[0x60];          // A8  src: SHAPE (embedded object: address only)
    unsigned char unk108[0x28];         // 108  src: SHAPE (embedded object: address only)
    unsigned char tessellator[0x398];        // 130  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk4C8[0x28];         // 4C8  src: SHAPE (embedded object: address only)
    unsigned char unk4F0[0x20];         // 4F0  src: SHAPE (embedded object: address only)
    unsigned char unk510[0x30];         // 510  src: SHAPE (embedded object: address only)
    unsigned char EdgeAA_Gen[0x110];        // 540  src: SHAPE (embedded object: address only)
    unsigned char VertexArray[0x8];          // 650  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e69340_a1) == 0x658, "Struct_140e69340_a1 layout");
}

extern "C" void sub_140e86b10(char* a);
extern "C" void GEdgeAA_dtor_96860(char* a);  // 140e96860
extern "C" void GArrayPagedBase_ClearAndRelease_69420(char* a);  // 140e69420
extern "C" void GArrayPagedBase_ClearAndRelease_694b0(char* a);  // 140e694b0
extern "C" void GArrayPagedBase_ClearAndRelease_26fc0(char* a);  // 140e26fc0
extern "C" void GTessellator_dtor(char* a);  // 140e69130
extern "C" void GArrayPagedBase_ClearAndRelease_25250(char* a);  // 140e25250
extern "C" void GArrayPagedBase_ClearAndRelease_251c0(char* a);  // 140e251c0
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void crt_global_delete();  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" char* sub_140e69340(Struct_140e69340_a1* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    sub_140e86b10((char*)&self->VertexArray);
    GEdgeAA_dtor_96860((char*)&self->EdgeAA_Gen);
    GArrayPagedBase_ClearAndRelease_69420((char*)&self->unk510);
    GArrayPagedBase_ClearAndRelease_694b0((char*)&self->unk4F0);
    GArrayPagedBase_ClearAndRelease_26fc0((char*)&self->unk4C8);
    GTessellator_dtor((char*)&self->tessellator);
    GArrayPagedBase_ClearAndRelease_26fc0((char*)&self->unk108);
    GArrayPagedBase_ClearAndRelease_25250((char*)&self->unkA8);
    GArrayPagedBase_ClearAndRelease_251c0((char*)&self->unk88);
    GArrayPagedBase_ClearAndRelease_25250((char*)&self->unk38);
    GArrayPagedBase_ClearAndRelease_251c0((char*)&self->unk18);
    GRefCountImplCore_dtor_f3100((void**)self);
    if (flags & 1) {
        if (!(flags & 4)) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, self);
            return (char*)self;
        }
        ((void (*)(char*, int))crt_global_delete)((char*)self, 0x680);
    }
    return (char*)self;
}
