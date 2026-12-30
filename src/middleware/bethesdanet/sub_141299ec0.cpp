// name: bnet::ReleaseNoteRequestData::~ReleaseNoteRequestData  // src: GUESS (confidence: medium) (Releases owned resources at this+0x198 (via global free hook), bnet::Buffer::Close at this+0x128, and owned block at this+0)
// Releases owned resources at this+0x198 (via global free hook), sub_14126dff0 at this+0x128, and owned block at this+0.
#include "global_names.h"  // global names

namespace {
// Struct_141299ec0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141299ec0_a1 {
    void* begin;                        // 00  src: GUESS (medium)
    void* end;                        // 08  src: GUESS (medium)
    void* capacityEnd;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x108];
    unsigned char hasValue;  // 120  src: GUESS (medium)
    unsigned char _pad_121[0x7];
    unsigned char unk128[0x68];         // 128  src: SHAPE (embedded object: address only)
    unsigned char unk190;               // 190
    unsigned char _pad_191[0x7];
    void* bufferPtr;                       // 198  src: GUESS (low)
    void* bufferEnd;                       // 1A0  src: GUESS (medium)
    void* bufferCapacity;                       // 1A8  src: GUESS (medium)
    unsigned char _pad_1B0[0x28];
    unsigned char hasBuffer;  // 1D8  src: GUESS (medium)
    unsigned char _pad_1D9[0xB];
    unsigned char unk1E4;  // 1E4
    unsigned char _pad_1E5[0x3];
};
static_assert(sizeof(Struct_141299ec0_a1) == 0x1E8, "Struct_141299ec0_a1 layout");
}
extern "C" void bnet_Buffer_Close_6dff0(void* p);  // 14126dff0
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141299ec0(Struct_141299ec0_a1* self /* src: GUESS (medium) */) {
    if (self->unk1E4)
        self->unk1E4 = 0;
    if (self->hasBuffer) {
        void* bufferPtr = self->bufferPtr;
        if (bufferPtr) {
            if (g_bnet_ModDetails_dtor_pItem) {
                if (g_bnet_ModDetails_dtor_ptr)
                    ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(bufferPtr);
            }
            self->bufferPtr = 0;
            self->bufferEnd = 0;
            self->bufferCapacity = 0;
        }
        self->hasBuffer = 0;
    }
    if (self->unk190) {
        bnet_Buffer_Close_6dff0(&self->unk128);
        self->unk190 = 0;
    }
    if (self->hasValue) {
        if (self->begin) {
            if (g_bnet_ModDetails_dtor_pItem) {
                if (g_bnet_ModDetails_dtor_ptr)
                    ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(self->begin);
            }
            self->begin = 0;
            self->end = 0;
            self->capacityEnd = 0;
        }
        self->hasValue = 0;
    }
}
