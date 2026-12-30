// name: LoadOrderArchive::~LoadOrderArchive  // src: GUESS (confidence: high) (sets LoadOrderArchive vftable, tears down its members and base, frees self when param_2 bit0 is set)
// sub_1401415f0 -- LoadOrderArchive destructor (scalar-deleting form: param_2 bit0 frees
// the object). Sets the vtable, releases the name handle, destroys a 0x10-stride entry
// array (dtor each non-null +8 slot) at +0xe8, frees the 8-byte-element vector at +0xc0
// with the MSVC large-allocation cookie, destroys two sub-objects (+0x80,+0x68), and runs
// the base teardown. The -2 EH state comes from the throwing sub-object dtors.
#include "global_names.h"  // global names

namespace {
// Struct_1401415f0_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401415f0_arr {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401415f0_arr) == 0x10, "Struct_1401415f0_arr layout");
}

namespace {
// Struct_1401415f0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401415f0_p {
    void* unk00;                        // 00
    unsigned char _pad_8[0x50];
    void* unk58;                        // 58
    unsigned char _pad_60[0x8];
    unsigned char unk68[0x18];          // 68  src: SHAPE (embedded object: address only)
    unsigned char unk80[0x40];          // 80  src: SHAPE (embedded object: address only)
    char* unkC0;                        // C0
    void* unkC8;                        // C8
    void* unkD0;                        // D0
    unsigned char _pad_D8[0x10];
    void* unkE8;                        // E8
    unsigned char _pad_F0[0x8];
    unsigned int count;                 // F8  src: GUESS (low)
    unsigned char _pad_FC[0x4];
};
static_assert(sizeof(Struct_1401415f0_p) == 0x100, "Struct_1401415f0_p layout");
}
extern "C" char DAT_141b5b450[];   // LoadOrderArchive::vftable

extern "C" void  Sizing_mpSizer_DeleteAllChildren(void*);  // 1415e6ae0
extern "C" void  SharedPtrControlBlock_Decref(void*);  // 14010bd30
extern "C" void  BSTArrayHeapAllocator_Deallocate(void*);  // 140ce0ed0
extern "C" void  ReleaseEntryArray_0bf00(void*);  // 14010bf00
extern "C" void  DestroyElementVector(void*);  // 14011d100
extern "C" void  UI_element_dtor(void*);  // 1415e7980
extern "C" void  operator_delete_sized(void*, unsigned long long);  // 1415a743c: scrap/aligned free(ptr,size)
extern "C" void  _invalid_parameter_noinfo_noreturn(void);

extern "C" void* sub_1401415f0(void* self /* src: GUESS (medium) */, unsigned freeFlag /* src: GUESS (medium) */) {
    Struct_1401415f0_p* p = (Struct_1401415f0_p*)self;
    p->unk00 = &LoadOrderArchive_vftable;
    try {
        Sizing_mpSizer_DeleteAllChildren(p->unk58);

        Struct_1401415f0_arr* arr = (Struct_1401415f0_arr*)p->unkE8;
        if (arr != 0) {
            unsigned long long cnt = p->count;
            if (cnt != 0) {
                char* e = (char*)&arr->unk08;
                do {
                    void* obj = *(void**)e;
                    if (obj != 0) SharedPtrControlBlock_Decref(obj);
                    e += 0x10;
                } while (--cnt != 0);
            }
            BSTArrayHeapAllocator_Deallocate((char*)&p->unkE8);
            p->count = 0;
        }
        ReleaseEntryArray_0bf00((char*)&p->unkE8);

        char* begin = p->unkC0;
        if (begin != 0) {
            long long           count = (long long*)p->unkD0 - (long long*)begin;
            unsigned long long  size  = (unsigned long long)count * 8;
            char* base = begin;
            if (size >= 0x1000) {
                size += 0x27;
                char* real = *(char**)(begin - 8);
                if ((unsigned long long)((begin - real) - 8) > 0x1f)
                    _invalid_parameter_noinfo_noreturn();
                base = real;
            }
            operator_delete_sized(base, size);
            p->unkC0 = 0;
            p->unkC8 = 0;
            p->unkD0 = 0;
        }

        DestroyElementVector((char*)&p->unk80);
        DestroyElementVector((char*)&p->unk68);
        UI_element_dtor(p);

        if ((freeFlag & 1) != 0)
            operator_delete_sized(p, 0x100);
    } catch (...) {
        throw;
    }
    return p;
}
