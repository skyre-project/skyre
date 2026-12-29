// name: BSPlatform::BSBethesdaPlatform::~BSBethesdaPlatform  // src: GUESS (confidence: medium) (sets this class's vtable, then calls Shutdown)
// Shuts Bethesda.net down and destroys the platform object.
#include <windows.h>
#include "bs_game_types.h"
#include "std_function_ops.h"
#include "global_names.h"  // global names

struct Requests {
    char bytes[0x90];
};
struct Catalog {
    char bytes[0x40];
};
struct Platform {
    const void* vtbl;                   // 000
    char unk008[0x10];                  // 008
    BSString unk018;                    // 018
    BSString unk028;                    // 028
    char unk038[0x10];                  // 038
    Requests* requests;                 // 048
    char unk050[0x30];                  // 050
    void* unk080;                       // 080  not owned
    char unk088[0x10];                  // 088
    CRITICAL_SECTION lock;              // 098
    Catalog* catalog;                   // 0c0
    char unk0c8[0x20];                  // 0c8
    BSString unk0e8;                    // 0e8
    stdfn::Function onChange;           // 0f8
};
static_assert(offsetof(Platform, requests) == 0x48 && offsetof(Platform, lock) == 0x98, "Platform layout");
static_assert(offsetof(Platform, catalog) == 0xC0 && offsetof(Platform, onChange) == 0xF8, "Platform layout");
extern "C" char DAT_141acd4c0[];  // vtable
extern "C" Platform* DAT_1431e0138;
extern "C" void BSPlatform_BSBethesdaPlatform_Shutdown(Platform* self);  // 141252b80: Shutdown
extern "C" void sub_1412b7db0(Requests* self);  // destructor
extern "C" void StringList_Clear_AtOffset_0x28(Catalog* self);  // 1412cc260: destructor
extern "C" void operator_delete_sized(void* block, size_t bytes);  // 1415a743c: operator delete

template <class T>
static __forceinline void Delete(T** object, void (*destroy)(T* self)) {
    if (*object) {
        destroy(*object);
        operator_delete_sized(*object, sizeof(T));
    }
    *object = nullptr;
}

extern "C" void sub_141252110(Platform* self) {
    self->vtbl = BSPlatform_BSBethesdaPlatform_vftable;
    BSPlatform_BSBethesdaPlatform_Shutdown(self);
    Delete(&self->requests, sub_1412b7db0);
    Delete(&self->catalog, StringList_Clear_AtOffset_0x28);
    self->onChange.Destroy();
    FreeBlockAndNull(&self->unk0e8);
    DeleteCriticalSection(&self->lock);
    if (self->unk080)
        self->unk080 = nullptr;
    FreeBlockAndNull(&self->unk028);
    FreeBlockAndNull(&self->unk018);
    g_pBSPlatform_BSBethesdaPlatform = nullptr;
}
