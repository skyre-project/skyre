// name: bnet::Callback::CopyToHeap_141283810  // src: EXE (RTTI: vtable slot 3 of bnet::Callback<bnet::UniquePtr<>,bnet::HttpResponseInfo>)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141283810: cloned from sub_141283af0 (same instruction shape; address references re-pointed by shapeclone.py)
// Factory: allocates CallbackImpl<1,UniquePtr<MOTD::Messages>,HttpResponseInfo> (0x4D0 bytes), wires it, writes {obj,thunk} to a2.
#include "types/Struct_14127e600.h"
#include "global_names.h"  // global names

struct CbTmp {
    long long val;
    void (*fn)(long long);
};
extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" char DAT_141ad19a0[];
extern "C" char DAT_141ad19c0[];
extern "C" void bnet_DeleteObject_7f140(long long);  // 14127f140

extern "C" long long* sub_141283810(unsigned long long* source /* src: GUESS (medium) */, long long* out /* src: GUESS (medium) */) {
    try {
        CbTmp tA = {0, 0};
        CbTmp tB = {0, 0};
        Struct_14127e600* newCallback = (Struct_14127e600*)g_bnet_ModDetails_dtor_pItem(0x4D0);
        newCallback->unk00 = bnet_detail_CallbackImpl_1_bnet_UniquePtr_bnet_Mods_GetContentIdFromLegacyIdResponse_bnet_HttpResponseInfo_vft;
        void* callable = (void*)source[1];
        long long unk08;
        long long* movedPair;
        unsigned char cleanupFlags;
        if (callable) {
            movedPair = (long long*)(*(void* (**)(void*, void*, void*, int, int))(*(char**)callable + 0x10))(
                callable, &tB, &newCallback->callableStorage, 0x60, 0);
            cleanupFlags = 4;
            unk08 = *(long long*)movedPair;
        } else {
            tA.fn = 0;
            movedPair = (long long*)&tA;
            cleanupFlags = 8;
            unk08 = 0;
        }
        newCallback->callable = unk08;
        newCallback->callableDeleter = movedPair[1];
        movedPair[0] = 0;
        movedPair[1] = 0;
        if ((cleanupFlags & 8) != 0) {
            cleanupFlags &= ~8u;
            if (tA.fn)
                tA.fn(tA.val);
        }
        if ((cleanupFlags & 4) != 0 && tB.fn)
            tB.fn(tB.val);
        newCallback->unk78 = -1;
        newCallback->unk80 = 0;
        newCallback->unk88 = 0;
        newCallback->unk90 = 0;
        newCallback->unk98 = -1;
        newCallback->unkA8 = 0;
        newCallback->unkB0 = 0;
        newCallback->unk2B8 = 0;
        newCallback->unk2C0 = 0;
        newCallback->unk4C0 = 0;
        newCallback->unk4C8 = 0;
        newCallback->unk78 = source[0xF];
        newCallback->unk4C0 = source[0x98];
        newCallback->unk00 = bnet_Callback_bnet_UniquePtr_bnet_Mods_GetContentIdFromLegacyIdResponse_bnet_HttpResponseInfo_vftable;
        *out = (long long)newCallback;
        out[1] = (long long)bnet_DeleteObject_7f140;
        return out;
    } catch (...) {
        throw;
    }
}
