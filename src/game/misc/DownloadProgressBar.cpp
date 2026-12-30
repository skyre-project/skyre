// DownloadProgressBar: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DownloadProgressBar.h
#include "types/UI_image.h"
#include "types/MemoryManager.h"
#include "types/DownloadProgressBar.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <string.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct MemoryManager;
struct UI_element;
struct UI_image;

namespace {
// Struct_1415c3cc0_elems: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415c3cc0_elems {
    unsigned char _pad_0[0x8];
    unsigned char controlBlock[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1415c3cc0_elems) == 0x10, "Struct_1415c3cc0_elems layout");
}

// Opaque_1415c3cc0_held: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415c3cc0_held;
extern "C" char DAT_141b582f0[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void SharedPtrControlBlock_Decref(void* param);  // 14010bd30
extern "C" void ReleaseEntryArray_0bf00(void* p);  // 14010bf00
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" char DAT_141b59880[];
extern "C" char DAT_141b58020[];
extern "C" char DAT_141b5c590[];
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" UI_image* UI_image_ctor(UI_image* self, UI_element* a2);  // 1415f5e30

// sub_1415c3700  name: DownloadProgressBar::Update  // src: GUESS (confidence: low) (gated by flag +0x70, calls two child vtable slots, forwards float x to the second only)
// Conditionally dispatches two virtual calls (vslot 0x18) on members +0x58 and +0x60 when byte +0x70 is set.
void DownloadProgressBar::Update(float x) {
    SKD_FN(1415c3700);
    if (((char*)this)[0x70]) {
        void* slot58Obj = this->backgroundImage;  // src: GUESS (low) object whose vtable slot 3 is called first
        (*(void (**)(void*))(*(char**)slot58Obj + 0x18))(slot58Obj);
        UI_image* slot60Obj = this->fillImage;  // src: GUESS (low) object whose vtable slot 3 is called second
        ((void (*)(void*, float))(*(UI_image_vtbl**)slot60Obj)->vf3)(slot60Obj, x);
    }
}

// sub_1415c3740  name: DownloadProgressBar::UpdateChildren  // src: GUESS (confidence: low) (gated on flag 0x70, calls vfn[2] on two owned sub-objects, returns the second result)
// sub_1415c3740: if (this->flag70) { this->obj58->vfn[2](); return this->obj60->vfn[2](); } return <garbage>;
long long DownloadProgressBar::UpdateChildren() {
    SKD_FN(1415c3740);
    s64 ret;  // src: GUESS (low)
    // 0x70 falls inside the inferred _pad_68 block, so the flag is read as a raw byte.
    if (this->isVisible) {
        void* obj58 = this->backgroundImage;  // src: GUESS (medium)
        (*(void (**)(void*))(*(char**)obj58 + 0x10))(obj58);
        UI_image* obj60 = this->fillImage;  // src: GUESS (medium)
        return obj60->vf2();
    }
    return ret;  // src: GUESS (low)
}

// sub_1415c3cc0  name: DownloadProgressBar::~DownloadProgressBar  // src: GUESS (confidence: high) (puts the vtable back, releases the shared pointers of its elements, then runs the base destructor)
// DownloadProgressBar dtor body: reset vtable, release element array and held object, tail-call base dtor.
void DownloadProgressBar::Destruct() {
    SKD_FN(1415c3cc0);
    (*(void**)this) = DownloadProgressBar_vftable;
    Struct_1415c3cc0_elems* elems = (Struct_1415c3cc0_elems*)(*(void**)&this->callbacks);  // src: GUESS (medium) element array at +0x88
    if (elems) {
        unsigned count = this->callbacks.size;  // src: GUESS (medium) element count at +0x98
        if (count) {
            char* elem = (char*)&elems->controlBlock;  // src: GUESS (low) first element's held pointer (16-byte stride)
            u64 remaining = count;  // src: GUESS (medium) loop counter
            do {
                if (*(void**)elem)
                    SharedPtrControlBlock_Decref(*(void**)elem);
                elem += 16;
                remaining--;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate(&this->callbacks);
        this->callbacks.size = 0;
    }
    ReleaseEntryArray_0bf00(&this->callbacks);
    Opaque_1415c3cc0_held* held = (Opaque_1415c3cc0_held*)*(void**)&this->unk78;  // src: GUESS (medium) held object at +0x78
    if (held) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(held, false);  // MemoryManager::Deallocate
        *(void**)&this->unk78 = 0;
    }
    return this->UI_element::Destruct();
}

// sub_1415c3db0  name: DownloadProgressBar::DownloadProgressBar  // src: GUESS (confidence: high) (ctor comment, two UI_image3 allocs)
// DownloadProgressBar ctor: base init, string/sub-object setup, two UI_image3 allocations at +0x58/+0x60.
DownloadProgressBar* DownloadProgressBar::Construct(char* parent /* src: GUESS (high) */) {
    SKD_FN(1415c3db0);
    __m128 rectVec = *(const __m128*)kVec4_120_760_1920_815;  // initial rect values from a global (src: GUESS (low))
    float rect[4];  // src: GUESS (medium)
    _mm_storeu_ps(rect, rectVec);
    this->UI_element::Construct(parent, 0, rect);

    *(void**)this = DownloadProgressBar_vftable;
    this->unk68 = 0;
    this->barWidth = 0x44D84000;
    this->isVisible = 0;
    *(unsigned long long*)&this->unk78 = 0;
    *(unsigned int*)&this->unk78.size = 0;
    BSString_Set_0d710(&this->unk78, str_Empty_19, 0);
    BSTArrayHeapAllocator_ctor(&this->callbacks);
    BSTArrayBase_ctor(&this->callbacks.size);

    // allocate first UI_image3 (0xB8 bytes) and store at +0x58
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    char* mem = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xB8, 0, 0);  // src: GUESS (low)
    char* uiImage58;  // src: GUESS (medium)
    if (mem) {
        UI_image_ctor((UI_image*)mem, this);  // src: GUESS (low)
        *(void**)mem = UI_image3_vftable;
        uiImage58 = mem;
    } else {
        uiImage58 = 0;
    }
    this->backgroundImage = uiImage58;

    // allocate second UI_image3 (0xB8 bytes) and store at +0x60
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    mem = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xB8, 0, 0);  // src: GUESS (low)
    char* uiImage60;  // src: GUESS (medium)
    if (mem) {
        UI_image_ctor((UI_image*)mem, this);  // src: GUESS (low)
        *(void**)mem = UI_image3_vftable;
        uiImage60 = mem;
    } else {
        uiImage60 = 0;
    }
    *(void**)&this->fillImage = uiImage60;
    return this;
}
