// name: std::vector<0x5A8>::_Emplace_reallocate  // src: GUESS (confidence: high) (vector<Elem0x5A8> _Emplace_reallocate)
// sub_1413f7be0: vector<Elem0x5A8> _Emplace_reallocate
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

extern "C" long long bnet_Mods_MediaInfo_MediaInfo_Move(long long dst, long long other);  // 1413fb480
extern "C" __declspec(noreturn) void std_vector_Xlen_74280();
extern "C" long long std_vector_Change_array_02670(char* self, char* base, long long n1, long long n2);  // 141402670
extern "C" void* (*DAT_143356368)(size_t);

namespace {
struct Elem5A8 {
    char pad[0x5A8];
};
}

extern "C" Elem5A8* sub_1413f7be0(Elem5A8** items /* src: GUESS (medium) */, Elem5A8* place /* src: GUESS (medium) */, long long item /* src: GUESS (medium) */) {
    Elem5A8* first = items[0];
    intptr_t off = place - first;
    intptr_t old_size = items[1] - first;
    if (old_size == 0x2D4279A2A6E520LL)
        std_vector_Xlen_74280();

    uint64_t new_size = (uint64_t)old_size + 1;
    uint64_t old_cap = items[2] - first;
    uint64_t half = old_cap >> 1;
    uint64_t new_cap;
    if (old_cap <= 0x2D4279A2A6E520ULL - half) {
        new_cap = half + old_cap;
        if (new_cap < new_size)
            new_cap = new_size;
    } else {
        new_cap = new_size;
    }

    Elem5A8* new_vec = nullptr;
    try {
        new_vec = (Elem5A8*)g_bnet_ModDetails_dtor_pItem(new_cap * sizeof(Elem5A8));
        Elem5A8* ins = new_vec + off;
        bnet_Mods_MediaInfo_MediaInfo_Move((long long)ins, item);

        Elem5A8* last = items[1];
        if (place == last) {
            Elem5A8* src = items[0];
            if (src != last) {
                intptr_t delta = (char*)new_vec - (char*)src;
                do {
                    bnet_Mods_MediaInfo_MediaInfo_Move((long long)((char*)src + delta), (long long)src);
                    ++src;
                } while (src != last);
            }
        } else {
            Elem5A8* src = items[0];
            if (src != place) {
                intptr_t delta = (char*)new_vec - (char*)src;
                do {
                    bnet_Mods_MediaInfo_MediaInfo_Move((long long)((char*)src + delta), (long long)src);
                    ++src;
                } while (src != place);
                last = items[1];
            }
            if (place != last) {
                intptr_t delta = (char*)(ins + 1) - (char*)place;
                Elem5A8* cur = place;
                do {
                    bnet_Mods_MediaInfo_MediaInfo_Move((long long)((char*)cur + delta), (long long)cur);
                    ++cur;
                } while (cur != last);
            }
        }
    } catch (...) {
        throw;
    }

    std_vector_Change_array_02670((char*)items, (char*)new_vec, new_size, new_cap);
    return items[0] + off;
}
