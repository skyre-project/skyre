// name: DownloadQueue_Start  // src: GUESS (confidence: medium) (starts the download of a named file and adds it to the queue; HandleFileRequestCommand calls it)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstructed sub_14059d3d0
#include <intrin.h>
#include <stdint.h>
#include <stdlib.h>
#include "global_names.h"  // global names

namespace {
// Struct_14059d3d0_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14059d3d0_a1 {
    unsigned char _pad_0[0x18];
    signed char unk18;  // 18
};
}

namespace {
// Struct_14059d3d0_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14059d3d0_ptr {
    unsigned char _pad_0[0x10];
    int unk10;                          // 10
    int unk14;                          // 14
};
static_assert(sizeof(Struct_14059d3d0_ptr) == 0x18, "Struct_14059d3d0_ptr layout");
}

struct BSStr {
    void* data;
    unsigned len;
    unsigned pad;
};

extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void** FindContentFileByFullName(void** dest, const char* src);  // 1405889f0
extern "C" char* sub_140588d90(const char* name);
extern "C" void DownloadQueue_AddByName(char* src, char a2, int a3, int a4);  // 14059ce50
extern "C" unsigned DownloadQueue_Add(void* arrayOwner, void* sourceEntry);  // 14059df30
extern "C" unsigned long long BNETRequester_StartRequest_f63a0(long long self, unsigned requestCode, unsigned char* srcName, unsigned a4, unsigned a5, void** a6);  // 1405f63a0

extern "C" float DAT_1418f2de0;
extern "C" long long DAT_1432049c0;
extern "C" char DAT_143211008[];

namespace {
struct RefBlock {
    void (**vtbl)(RefBlock*);
    volatile long uses;
    volatile long weaks;
};

struct alignas(16) SharedPtr {
    Struct_14059d3d0_ptr* ptr;
    RefBlock* rep;
    SharedPtr(const char* s) {
        FindContentFileByFullName((void**)&ptr, s);
    }
    ~SharedPtr() {
        RefBlock* r = rep;
        if (r) {
            if (_InterlockedExchangeAdd(&r->uses, -1) == 1) {
                r->vtbl[0](r);
                if (_InterlockedExchangeAdd(&r->weaks, -1) == 1) {
                    r->vtbl[1](r);
                }
            }
        }
    }
};

struct alignas(16) SharedTemp {
    char* ptr;
    RefBlock* rep;
};

struct ReqItem {
    BSStr str;
    char flag;
    int w;
    int h;
    ReqItem(const char* s, char f, int w_, int h_) {
        str.data = nullptr;
        str.len = 0;
        BSString_Set_0d710(&str, s, 0);
        flag = f;
        w = w_;
        h = h_;
    }
    ~ReqItem() {
        FreeBlockAndNull(&str.data);
    }
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_14059d3d0(char*** arguments /* src: GUESS (low) */) {
    char* srcName = **arguments;
    int imageWidth = *((int*)*arguments + 2);
    int imageHeight = *((int*)*arguments + 4);
    char ch = *(char*)&((Struct_14059d3d0_a1*)(*arguments))->unk18;
    unsigned long long result = 0;

    SharedPtr sp(srcName);
    if (sp.ptr) {
        int scaledWidth = 0x384;
        if (imageWidth == 0x384 && imageHeight == 0x1FA) {
            char* entry = sub_140588d90(srcName);
            if (entry && entry[0x8D] != 0) {
                int unk14 = sp.ptr->unk14;
                if (unk14 > 0 && abs(0x1FA - unk14) >= 0xA) {
                    scaledWidth = (float)(sp.ptr)->unk10 * (DAT_1418f2de0 / (float)unk14);
                }
                SharedTemp tmp1 = {nullptr, nullptr};
                if (sp.rep) {
                    _InterlockedIncrement(&sp.rep->uses);
                }
                *(__m128i*)&tmp1 = *(__m128i*)&sp;
                result = BNETRequester_StartRequest_f63a0(g_pRequester, 0x12D, (unsigned char*)srcName, scaledWidth, imageHeight, (void**)&tmp1);
            }
        }
        if (!result) {
            SharedTemp tmp2 = {nullptr, nullptr};
            if (sp.rep) {
                _InterlockedIncrement(&sp.rep->uses);
            }
            *(__m128i*)&tmp2 = *(__m128i*)&sp;
            result = BNETRequester_StartRequest_f63a0(g_pRequester, 0x12D, (unsigned char*)srcName, imageWidth, imageHeight, (void**)&tmp2);
        }
        DownloadQueue_AddByName(srcName, ch, imageWidth, imageHeight);
    } else {
        ReqItem req(srcName, ch, imageWidth, imageHeight);
        DownloadQueue_Add(g_DownloadQueue_Update_BSTArrayHeapAllocator, &req);
    }
    return result;
}
