// name: hkArrayUtil::_reduce  // src: HAVOK_SDK (called from a matched function 0.838; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkArrayUtil::_reduce(hkMemoryAllocator &,void *,int,char *,int))
// sub_140aa3820 -- resize a (ptr,size,cap|flags) array: realloc via allocator vcall 5 or move into the inline buffer `buf`

namespace {
// Struct_140aa3820_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140aa3820_arr {
    long long buffer;                    // 00  src: GUESS (low)
    int unk08;                          // 08
    int unk0C;                          // 0C
};
static_assert(sizeof(Struct_140aa3820_arr) == 0x10, "Struct_140aa3820_arr layout");
}
extern "C" void* crt_memcpy(void* dst, const void* src, long long n);  // 1415a97ec: memcpy

extern "C" void sub_140aa3820(void** al, Struct_140aa3820_arr* arr, int es, void* buf, unsigned cap) {
    if (buf == 0 || (int)cap <= arr->unk08) {
        int tmp = es * cap;
        void* r = (**(void* (**)(void*, long long, int, int*))(*(char**)al + 0x28))(al, arr->buffer, es * arr->unk0C, &tmp);
        arr->buffer = (long long)r;
        arr->unk0C = tmp / es;
    } else {
        crt_memcpy(buf, (void*)arr->buffer, arr->unk08 * es);
        (**(void (**)(void*, long long, int))(*(char**)al + 0x20))(al, arr->buffer, (arr->unk0C & 0x3FFFFFFFu) * es);
        arr->buffer = (long long)buf;
        *(unsigned int*)&arr->unk0C = cap | 0x80000000u;
    }
}
