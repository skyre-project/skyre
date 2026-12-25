// name: std::vector<bnet::CustomData::Entry>::assign  // src: GUESS (confidence: high) (vector<T> (sizeof(T)==0x50) range assignment)
// sub_141457d80: vector<T> (sizeof(T)==0x50) range assignment
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" void* bnet_CustomData_Entry_dtor(void** a1);  // 141458850
extern "C" char std_vector_Buy_59940(long long* a1, unsigned long long a2, void* a3);  // 141459940
extern "C" void* std_Copy_bnet_CustomData_Entry(void* a1, void* a2, void* a3);  // 141457f40
extern "C" void* UninitializedCopy_PairSmallStringCloneable(void* a1, void* a2, void* a3, void* a4);  // 1414581e0
extern "C" __declspec(noreturn) void std_vector_Xlen_59c20();

extern "C" uint64_t DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct Elem50 {
    char pad[0x50];
};
}

extern "C" void* sub_141457d80(Elem50** a1, Elem50* a2, Elem50* a3) {
    Elem50* mylast = a1[1];
    Elem50* myfirst = a1[0];
    uint64_t newsize = a3 - a2;
    uint64_t oldsize = mylast - myfirst;
    uint64_t cap = a1[2] - myfirst;
    void* result;

    if (newsize > cap) {
        if (newsize > 0x333333333333333ULL) {
            std_vector_Xlen_59c20();
        }
        uint64_t half = cap >> 1;
        uint64_t newcap;
        if (cap > 0x333333333333333ULL - half) {
            newcap = newsize;
        } else {
            newcap = half + cap;
            if (newcap < newsize) {
                newcap = newsize;
            }
        }
        if (myfirst) {
            if (myfirst != mylast) {
                Elem50* p = myfirst;
                do {
                    if (p) {
                        bnet_CustomData_Entry_dtor((void**)p);
                    }
                    ++p;
                } while (p != mylast);
                myfirst = a1[0];
            }
            if (g_bnet_ModDetails_dtor_pItem) {
                if (g_bnet_ModDetails_dtor_ptr) {
                    g_bnet_ModDetails_dtor_ptr(myfirst);
                }
            }
        }
        std_vector_Buy_59940((long long*)a1, newcap, 0);
        result = UninitializedCopy_PairSmallStringCloneable(a1, a2, a3, a1[0]);
        a1[1] = (Elem50*)result;
    } else if (newsize > oldsize) {
        Elem50* mid = a2 + oldsize;
        std_Copy_bnet_CustomData_Entry(a2, mid, myfirst);
        result = UninitializedCopy_PairSmallStringCloneable(a1, mid, a3, a1[1]);
        a1[1] = (Elem50*)result;
    } else {
        Elem50* newlast = myfirst + newsize;
        result = std_Copy_bnet_CustomData_Entry(a2, a3, myfirst);
        Elem50* end = a1[1];
        for (Elem50* p = newlast; p != end; ++p) {
            if (p) {
                result = bnet_CustomData_Entry_dtor((void**)p);
            }
        }
        a1[1] = newlast;
    }
    return result;
}
