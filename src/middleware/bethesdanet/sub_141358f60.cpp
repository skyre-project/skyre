// name: bnet::Mods::ContentResponse::~ContentResponse  // src: GUESS (confidence: low) (tear down the array at +0xab38 (per-entry releases, optional free hook), then the subsystems at +0xaa18/+0xa0f8/+0x5cf8/+0x5750, then the object itself)
// sub_141358f60: tear down the array at +0xab38 (per-entry releases, optional free hook), then the subsystems at +0xaa18/+0xa0f8/+0x5cf8/+0x5750, then the object itself.
#include "global_names.h"  // global names

namespace {
// Struct_141358f60_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141358f60_a1 {
    unsigned char _pad_0[0x5750];
    unsigned char mediaInfo[0x5A8];       // 5750  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk5CF8[0x4400];      // 5CF8  src: SHAPE (embedded object: address only)
    unsigned char unkA0F8[0x920];       // A0F8  src: SHAPE (embedded object: address only)
    unsigned char lists[0x120];       // AA18  src: SHAPE (embedded object: address only); name src: GUESS (low)
    char* begin;                      // AB38  src: GUESS (medium)
    char* end;                      // AB40  src: GUESS (medium)
    void* capacityEnd;                      // AB48  src: GUESS (medium)
};
static_assert(sizeof(Struct_141358f60_a1) == 0xAB50, "Struct_141358f60_a1 layout");
}
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void std_vector_dtor_6e6c0(void* self);  // 14126e6c0
extern "C" void bnet_FixedVector_dtor_6dfc0(char* self);  // 14126dfc0
extern "C" void bnet_FixedVector_dtor_6df90(char* self);  // 14126df90
extern "C" void bnet_AccountRecord_dtor(char* self) noexcept;  // 14126ee30
extern "C" long long bnet_Mods_ContentBase_dtor(char* self);  // 14126eab0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" long long std_vector_dtor_6e7a0(char* self);  // 14126e7a0

extern "C" long long sub_141358f60(Struct_141358f60_a1* self /* src: GUESS (high) */) {
    if (!self) return 0;
    char* rbx = self->begin;
    if (rbx) {
        char* rsi = self->end;
        if (rbx != rsi) {
            do {
                if (rbx) {
                    std_vector_dtor_6e6c0(rbx + 0x18);
                    std_vector_dtor_6e6c0(rbx);
                }
                rbx += 0x38;
            } while (rbx != rsi);
            rbx = self->begin;
        }
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(rbx);
        }
        self->begin = 0;
        self->end = 0;
        self->capacityEnd = 0;
    }
    CRT_EHVectorDestructorIterator(&self->lists, 0x18, 0xC, (void (*)(void*))std_vector_dtor_6e7a0);
    bnet_FixedVector_dtor_6dfc0((char*)&self->unkA0F8);
    bnet_FixedVector_dtor_6df90((char*)&self->unk5CF8);
    bnet_AccountRecord_dtor((char*)&self->mediaInfo);
    return bnet_Mods_ContentBase_dtor((char*)self);
}
