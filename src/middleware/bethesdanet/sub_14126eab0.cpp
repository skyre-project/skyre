// name: bnet::Mods::ContentBase::~ContentBase  // src: GUESS (confidence: high) (destroys the 0x5750 part that ConvertContentBase fills; run last when a content answer is deleted)
// sub_14126eab0: destructor body of a large bnet session/service object (a1). Tears down its sub-objects
// and releases every heap-backed array member through the global free hook (DAT_143356370, only when the
// matching allocator hook DAT_143356368 is set), then runs the base destructor sub_14126dbf0 as a tail call.
#include "global_names.h"  // global names

namespace {
// Struct_14126eab0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14126eab0_a1 {
    unsigned char _pad_0[0x60];
    unsigned char unk60[0x178];         // 60  src: SHAPE (embedded object: address only)
    unsigned char unk1D8[0x60];         // 1D8  src: SHAPE (embedded object: address only)
    unsigned char unk238[0x120];        // 238  src: SHAPE (embedded object: address only)
    unsigned char unk358[0x120];        // 358  src: SHAPE (embedded object: address only)
    unsigned char unk478[0x60];         // 478  src: SHAPE (embedded object: address only)
    unsigned char unk4D8[0x120];        // 4D8  src: SHAPE (embedded object: address only)
    unsigned char unk5F8[0x68];         // 5F8  src: SHAPE (embedded object: address only)
    unsigned char unk660[0x48];         // 660  src: SHAPE (embedded object: address only)
    unsigned char unk6A8[0x48];         // 6A8  src: SHAPE (embedded object: address only)
    unsigned char unk6F0[0x48];         // 6F0  src: SHAPE (embedded object: address only)
    bool unk738;                        // 738
    unsigned char _pad_739[0x7];
    unsigned char unk740[0x48];         // 740  src: SHAPE (embedded object: address only)
    bool unk788;                        // 788
    unsigned char _pad_789[0x17];
    unsigned char unk7A0[0x8];          // 7A0  src: SHAPE (embedded object: address only)
    bool unk7A8;                        // 7A8
    unsigned char _pad_7A9[0x7];
    unsigned char unk7B0[0x8];          // 7B0  src: SHAPE (embedded object: address only)
    bool unk7B8;                        // 7B8
    unsigned char _pad_7B9[0x1F];
    unsigned char unk7D8[0x140];        // 7D8  src: SHAPE (embedded object: address only)
    unsigned char unk918[0x2A0];        // 918  src: SHAPE (embedded object: address only)
    unsigned char unkBB8[0x1A0];        // BB8  src: SHAPE (embedded object: address only)
    unsigned char unkD58[0x68];         // D58  src: SHAPE (embedded object: address only)
    unsigned char unkDC0[0x5B8];        // DC0  src: SHAPE (embedded object: address only)
    unsigned char unk1378[0xA0];        // 1378  src: SHAPE (embedded object: address only)
    unsigned char unk1418[0x8];         // 1418  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14126eab0_a1) == 0x1420, "Struct_14126eab0_a1 layout");
}
extern "C" void bnet_FixedVector_clear_745d0(void* p);  // 1412745d0
extern "C" void std_vector_dtor_73de0(void* p);  // 141273de0
extern "C" void bnet_AccountRecord_dtor(void* p);  // 14126ee30
extern "C" void bnet_Buffer_Close_6dff0(void* p);  // 14126dff0
extern "C" void bnet_Buffer_Close_6ded0(void* p);  // 14126ded0
extern "C" void bnet_FixedVector_clear_74520(void* p);  // 141274520
extern "C" void std_Destroy_range_64f50(void* b, void* e, void* arr);  // 141264f50
extern "C" void bnet_FixedVector_0x48_clear(void* p);  // 1412743c0
extern "C" void std_Destroy_range_64e70(void* b, void* e, void* arr);  // 141264e70
extern "C" void bnet_Optional_Reset_Checked8(void* p);  // 141272550
extern "C" void std_vector_dtor_6db50(void* p);  // 14126db50
extern "C" void std_vector_dtor_6dce0(void* p);  // 14126dce0
extern "C" void bnet_Buffer_dtor_6e050(void* p);  // 14126e050
extern "C" void std_vector_dtor_6dbf0(void* p);  // 14126dbf0
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
// release the buffer through the hook and reset the {begin,end,cap} triple
__forceinline void FreeArr(unsigned long long* v) {
    if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
        g_bnet_ModDetails_dtor_ptr((void*)v[0]);
    v[0] = 0;
    v[1] = 0;
    v[2] = 0;
}
}

extern "C" void sub_14126eab0(Struct_14126eab0_a1* service /* src: GUESS (low) */) {
    try {
        bnet_FixedVector_clear_745d0(&service->unk1418);
        std_vector_dtor_73de0(&service->unk1418);
        {
            unsigned long long* v = (unsigned long long*)&service->unk1378;
            if (v[0])
                FreeArr(v);
        }
        bnet_AccountRecord_dtor(&service->unkDC0);
        bnet_Buffer_Close_6dff0(&service->unkD58);
        bnet_Buffer_Close_6ded0(&service->unkBB8);
        {
            unsigned long long* v = (unsigned long long*)&service->unk918;
            bnet_FixedVector_clear_74520(v);
            if (v[0]) {
                std_Destroy_range_64f50((void*)v[0], (void*)v[1], v);
                FreeArr(v);
            }
        }
        {
            unsigned long long* v = (unsigned long long*)&service->unk7D8;
            bnet_FixedVector_0x48_clear(v);
            if (v[0]) {
                std_Destroy_range_64e70((void*)v[0], (void*)v[1], v);
                FreeArr(v);
            }
        }
        if (service->unk7B8)
            bnet_Optional_Reset_Checked8(&service->unk7B0);
        if (service->unk7A8)
            bnet_Optional_Reset_Checked8(&service->unk7A0);
        if (service->unk788) {
            unsigned long long* v = (unsigned long long*)&service->unk740;
            if (v[0])
                FreeArr(v);
            service->unk788 = false;
        }
        if (service->unk738) {
            unsigned long long* v = (unsigned long long*)&service->unk6F0;
            if (v[0])
                FreeArr(v);
            service->unk738 = false;
        }
        {
            unsigned long long* v = (unsigned long long*)&service->unk6A8;
            if (v[0])
                FreeArr(v);
        }
        {
            unsigned long long* v = (unsigned long long*)&service->unk660;
            if (v[0])
                FreeArr(v);
        }
        {
            unsigned long long* v = (unsigned long long*)&service->unk5F8;
            if (v[0])
                FreeArr(v);
        }
        {
            unsigned long long* v = (unsigned long long*)&service->unk4D8;
            if (v[0])
                FreeArr(v);
        }
        {
            unsigned long long* v = (unsigned long long*)&service->unk478;
            if (v[0])
                FreeArr(v);
        }
        std_vector_dtor_6db50(&service->unk358);
        std_vector_dtor_6db50(&service->unk238);
        std_vector_dtor_6dce0(&service->unk1D8);
        bnet_Buffer_dtor_6e050(&service->unk60);
        std_vector_dtor_6dbf0(service);
    } catch (...) {
        throw;
    }
}
