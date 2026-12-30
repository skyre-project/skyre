// name: bnet::Callback::CopyToHeap_Direct_1412d1140  // src: GUESS (confidence: medium) (allocates 0x4D0 bytes and makes a callback with a copy of the function and an empty answer)
// locals: src: GUESS (confidence: medium) (named from their use)
// Allocates and constructs a bnet CallbackImpl<1,shared_ptr<ChunkUploadedResult>,HttpResponseInfo> (0x4D0 bytes).
#include "types/Struct_1412a0270.h"
#include "global_names.h"  // global names

namespace {
// Struct_1412d1140_v2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412d1140_v2 {
    unsigned char _pad_0[0x18];
    unsigned char inlineStorage[0x60];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long unk78;                    // 78
    long long unk80;                    // 80
    long long unk88;                    // 88
    long long unk90;                    // 90
    long long unk98;                    // 98
    unsigned char _pad_A0[0x8];
    long long unkA8;  // A8
    unsigned char _pad_B0[0x208];
    long long unk2B8;  // 2B8
    unsigned char _pad_2C0[0x200];
    long long unk4C0;  // 4C0
};
static_assert(sizeof(Struct_1412d1140_v2) == 0x4C8, "Struct_1412d1140_v2 layout");
}
extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" char DAT_141ae16b8[];
extern "C" char DAT_141ae16d8[];

extern "C" void* sub_1412d1140(void** source /* src: GUESS (medium) */) {
    try {
        Struct_1412a0270* result = (Struct_1412a0270*)g_bnet_ModDetails_dtor_pItem(0x4d0);
        result->unk00 = bnet_detail_CallbackImpl_1_std_shared_ptr_bnet_ChunkUploadedResult_bnet_HttpResponseInfo_vftable;
        void* movedCallable[2];
        void* copiedCallable[2];
        void** movedPair;
        unsigned char cleanupFlags;
        void* unk08;
        void* src = source[1];
        if (src) {
            movedPair = (void**)(*(void* (**)(void*, void*, void*, int))(*(char**)src + 0x10))(src, copiedCallable, ((Struct_1412d1140_v2*)result)->inlineStorage, 0x60);
            cleanupFlags = 1;
            unk08 = *movedPair;
        } else {
            movedCallable[1] = 0;
            movedPair = movedCallable;
            cleanupFlags = 2;
            unk08 = 0;
        }
        result->callable = unk08;
        result->callableDeleter = movedPair[1];
        movedPair[0] = 0;
        movedPair[1] = 0;
        if ((cleanupFlags & 2) != 0) {
            cleanupFlags &= ~2u;
            if (movedCallable[1])
                ((void (*)(void*))movedCallable[1])(movedCallable[0]);
        }
        if ((cleanupFlags & 1) != 0 && copiedCallable[1])
            ((void (*)(void*))copiedCallable[1])(copiedCallable[0]);
        result->unk78 = -1;
        result->unk80 = 0;
        result->unk88 = 0;
        result->unk90 = 0;
        result->unk98 = -1;
        result->unkA8 = 0;
        result->unkB0 = 0;
        result->unk2B8 = 0;
        result->unk2C0 = 0;
        result->unk4C0 = 0;
        result->unk4C8 = 0;
        *(void**)&result->unk78 = source[0xF];
        *(void**)&result->unk4C0 = source[0x98];
        result->unk00 = bnet_Callback_std_shared_ptr_bnet_ChunkUploadedResult_bnet_HttpResponseInfo_vftable;
        return result;
    } catch (...) {
        throw;
    }
}
