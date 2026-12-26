// IAnimationGraphManagerLoadingTask: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IAnimationGraphManagerLoadingTask.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with IAnimationGraphManagerLoadingTask.cpp.
#include "types/IAnimationGraphManagerLoadingTask.h"
#include "global_names.h"  // global names

namespace {
// Struct_140554d30_name: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140554d30_name {
    unsigned char _pad_0[0x118];
    unsigned char unk118[0x8];  // 118  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140554d30_name) == 0x120, "Struct_140554d30_name layout");
}
extern "C" char vtbl_1418eb2b0[];
extern "C" char vtbl_1418eb360[];
extern "C" char DAT_141b58020[];
extern "C" char* BShkbHkxDB_QueuedHandles_ctor_c5560(char* self, unsigned int id, long long z);  // 140bc5560
extern "C" char* sub_14019a060(char* p);
extern "C" void QueueData_dtor(char* p);  // 14019aa10
extern "C" bool BSString_Assign_9ebc0(char* self, const char* src, unsigned int want);  // 14019ebc0
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count,
                                                    void*(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));

// sub_140554d30  name: IAnimationGraphManagerLoadingTask::IAnimationGraphManagerLoadingTask  // src: FO4_PDB (order: between 140554c40 and 140554f00; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 200, here 230)
// sub_140554d30 -- IAnimationGraphManagerLoadingTask::ctor(this, src, count, id): base ctor, two vtables
// (+0x00, +0x38), a 2-element array of 0x118-byte strings at +0x98 (vector-constructed), state (+0x2c8) = 0,
// then up to two names copied from src+0x108 (stride 0x118; null -> the default string DAT_141b58020).
IAnimationGraphManagerLoadingTask* IAnimationGraphManagerLoadingTask::Construct_140554d30(char* src /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */, unsigned int id /* src: GUESS (medium) */) {
    SKD_FN(140554d30);
    BShkbHkxDB_QueuedHandles_ctor_c5560((char*)this, id, 0);
    (*(const IAnimationGraphManagerLoadingTask_vtbl**)(this)) = (const IAnimationGraphManagerLoadingTask_vtbl*)vtbl_1418eb2b0;
    this->__vftable_BSResource__IEntryDB__PostFlushNotify_ = vtbl_1418eb360;
    char* elem = (char*)&this->projectFilenames[0];  // src: GUESS (medium) first of the two 0x118-byte name slots
    EHVectorConstructorIterator(elem, 0x118, 2, (void*(__cdecl*)(void*))sub_14019a060, (void(__cdecl*)(void*))QueueData_dtor);
    this->loadState = 0;
    unsigned int n = 2;  // src: GUESS (medium) remaining name count
    if (count < n) n = count;
    if (n) {
        Struct_140554d30_name* name = (Struct_140554d30_name*)(src + 0x108);  // src: GUESS (medium) walks the source name array
        do {
            const char* s = str_Empty_19;  // src: GUESS (medium) current name, default if null
            if (*(char**)name) s = *(char**)name;
            BSString_Assign_9ebc0(elem, s, 0);
            elem += 0x118;
            name = (Struct_140554d30_name*)&name->unk118;
            --n;
        } while (n);
    }
    return this;
}
