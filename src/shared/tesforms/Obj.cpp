// Obj: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Obj.h
#include "types/Obj.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void TESQuestTarget_dtor(void* self);  // 1403e2a50
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void* p, unsigned long long sz) noexcept;  // 1415a743c
// 1415a743c
namespace {
struct Elem {
    char pad[0x60];
    ~Elem() { TESQuestTarget_dtor(this); }
    static void operator delete(void* p, size_t sz) noexcept { operator_delete_sized(p, sz); }
};

struct Base {
    char* str;
    ~Base() { BSFixedString_Release(&str); }
};

struct Obj_14039aee0 : Base {
    void* pad08;
    Elem** data;
    unsigned size;
    unsigned pad1C;
    ~Obj_14039aee0() {
        Elem** elems = data;  // src: GUESS (medium)
        if (elems) {
            for (unsigned i = 0; i < size; ++i) {
                Elem* elem = data[i];  // src: GUESS (high)
                if (elem)
                    delete elem;  // src: GUESS (low)
                elems = data;
            }
            // Memory manager is lazily initialised on first use
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(elems, false);
            data = nullptr;
            size = 0;
        }
    }
};
}

// sub_14039aee0  name: Obj::~Obj  // src: GUESS (confidence: medium) (body calls ~Obj and frees element array)
// Destructor freeing pointer array at +0x10 and base at +0x0
void Obj::Destruct_14039aee0() {
    SKD_FN(14039aee0);
    Obj_14039aee0* self = (Obj_14039aee0*)this;
    self->Obj_14039aee0::~Obj_14039aee0();
}
