// BSISpeedSamplerDB: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSISpeedSamplerDB.h
#include "polymorphic_object.h"
#include "types/NiBinaryStream.h"
#include "types/MemoryManager.h"
#include "types/BSISpeedSamplerDB.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "global_names.h"  // global names

// Opaque_140bdd260_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bdd260_mem;
namespace {
struct Map;
struct Holder;
struct Rec {
    volatile long refCount;
};
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};
struct ScrapArray {
    void* unk0;
    long long* data;
    unsigned int cap;
    unsigned int pad;
};
struct SStr {
    char buf[0x108];
    const char* data;
    int len;
    int pad;
};
struct RCObj {
    void (**vtbl)(RCObj*, long long);
    long long unk8;
    volatile long refCount;
};
struct EHGuard {
    ~EHGuard();
};
__declspec(noinline) EHGuard::~EHGuard() {}
}
extern "C" char vtbl_141a080b0[];
extern "C" char vtbl_141a080c8[];
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];
extern "C" char DAT_1420c5cb8[];
extern "C" char DAT_141b58020[];
extern "C" void* DAT_143204670;
extern "C" void* DAT_14326fb98;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" __declspec(dllimport) int atoi(const char*);
extern "C" char BSTScatterTable_InsertOrAssign_ddb40(Map* a1, long long* a2, volatile long** a3, void* a4);  // 140bddb40
extern "C" void BSTArrayHolder_Release(Holder* h);  // 140bde200
extern "C" Rec* sub_140c42530(void* self);
extern "C" void sub_140c42590(void* self, void* stream);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" unsigned short SplitPathAtLastSeparator(long long src, char* p2, char* p3);  // 140ec0f70
extern "C" bool SplitPathExtension(const char* path, SStr* out1, SStr* out2);  // 140ec10e0
extern "C" unsigned BSResource_OpenFileAtLocation(void* loc, RCObj** pout, bool flag, void* p4);  // 140eceac0
extern "C" long long* BSResourceNiBinaryStream_ctor_012f0(long long* param_1, long long* param_2, char param_3, char param_4);  // 140f012f0
extern "C" void BSResourceNiBinaryStream_dtor_014c0(long long* param_1);  // 140f014c0
extern "C" unsigned int BSResourceNiBinaryStream_GetLine(char* a1, char* a2, int a3, int a4);  // 140f01720
extern "C" void BSTHashMap_Clear_ddd30(void*);  // 140bddd30
extern "C" char DAT_141a080c8[];
extern "C" char DAT_141a080b0[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_140bdd620  name: BSSpeedSamplerDBManager::~BSSpeedSamplerDBManager  // src: EXE (stores the vtables BSSpeedSamplerDBManager -> BSISpeedSamplerDB into its object in this order (RTTI))
void** BSISpeedSamplerDB::sub_140bdd620() {
    SKD_FN(140bdd620);
    // Primary vtable set first, then the +0x18 member (BSTHashMap) is cleared.
    ((void**)this)[0] = BSSpeedSamplerDBManager_vftable;
    BSTHashMap_Clear_ddd30((void**)this + 3);
    g_pBSSpeedSamplerDBManager = 0;
    // Final vtable is installed last; it is also the return value.
    ((void**)this)[0] = BSISpeedSamplerDB_vftable;
    return (void**)BSISpeedSamplerDB_vftable;
}

// sub_140bdde30  name: BSISpeedSamplerDB::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSISpeedSamplerDB; the LE vtable of the class has the same number of slots and this function there)
BSISpeedSamplerDB* BSISpeedSamplerDB::DeletingDtor(unsigned int flags) {
    SKD_FN(140bdde30);
    *((void**)this) = BSISpeedSamplerDB_vftable;
    // Bit 0 requests freeing the object itself (size 8).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;
}
