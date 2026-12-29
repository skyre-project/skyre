// BGSServedTime: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSServedTime.h
#include "types/BGSServedTime.h"
#include "types/BGSStoryEventManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
namespace {
// Struct_140531a60_DAT_1432042f8_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140531a60_DAT_1432042f8_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_140531a60_DAT_1432042f8_el) == 0x18, "Struct_140531a60_DAT_1432042f8_el layout");
}
// Opaque_14052fe10_recordArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14052fe10_recordArg;
struct IAllocatorFunctor;
extern "C" void* BGSStoryEventManager_func();
extern "C" unsigned int* BGSStoryEventMember_ctor(void* self, unsigned int id, void* arg, void* b);
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" long long DAT_1432042f8;
extern "C" char DAT_143204308[];
extern "C" unsigned DAT_143204300;
extern "C" unsigned DAT_1420b3ac0;
extern "C" char DAT_1418e5f90[];
extern "C" char DAT_14181cae8[];
extern "C" char DAT_141b54568[];
extern "C" char DAT_1418e6350[];
extern "C" char DAT_1418e5f94[];
extern "C" char DAT_1418e6360[];
extern "C" char DAT_1418e5fa8[];
extern "C" char DAT_1418e6370[];
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s) : slot(s), old(*s) { *s = 0x59; }
    ~TagScope() { *slot = old; }
};
}

// sub_140531a60  name: BGSServedTime::CreateMembers  // src: LE_MAP (?CreateMembers@BGSServedTime@@KAXXZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140531a60: TLS-tagged registration of five BSTArray location/crime slots, then calls sub_1405330a0 and stores its result to DAT_1420b3ac0.
// static
__int64 BGSServedTime::CreateMembers(s64 result /* src: GUESS (low) (returned unchanged) */, void* ctx__p, char* aux /* src: GUESS (low) (passed through as p3) */, char flag /* src: GUESS (low) (passed as unsigned char p5) */) {
    SKD_FN(140531a60);
    Opaque_14052fe10_recordArg* ctx /* src: GUESS (low) (passed through as p2) */ = (Opaque_14052fe10_recordArg*)ctx__p;
    unsigned* tag = (unsigned*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);  // src: GUESS (medium) (TLS slot 0x768 holds a per-thread tag)
    TagScope guard(tag);  // src: GUESS (low) (RAII restore of the tag)
    void* v[2];  // src: GUESS (low) (allocator functor argument block)

    v[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    v[1] = &BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSServedTime_MemberArray;
    unsigned firstMemberIndex = BSTArrayBase_AddUninitialized(g_BGSServedTime_CreateMembers_BSTArrayBase, v, g_BGSServedTime_CreateMembers_int, 0x18);  // src: GUESS (low) (index into slot array, 0xFFFFFFFF = none)
    v[0] = BSTArrayBase_IAllocatorFunctor_vftable;
    if (firstMemberIndex != 0xFFFFFFFF)
        BGSStoryEventMember_ctor(((Struct_140531a60_DAT_1432042f8_el*)BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSServedTime_MemberArray)[firstMemberIndex].unk00, 2, str_Location, str_L1);

    v[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    v[1] = &BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSServedTime_MemberArray;
    unsigned secondMemberIndex = BSTArrayBase_AddUninitialized(g_BGSServedTime_CreateMembers_BSTArrayBase, v, g_BGSServedTime_CreateMembers_int, 0x18);  // src: GUESS (low) (index into slot array, 0xFFFFFFFF = none)
    v[0] = BSTArrayBase_IAllocatorFunctor_vftable;
    if (secondMemberIndex != 0xFFFFFFFF)
        BGSStoryEventMember_ctor(((Struct_140531a60_DAT_1432042f8_el*)BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSServedTime_MemberArray)[secondMemberIndex].unk00, 1, str_pCrimeGroup, str_F1);

    v[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    v[1] = &BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSServedTime_MemberArray;
    unsigned thirdMemberIndex = BSTArrayBase_AddUninitialized(g_BGSServedTime_CreateMembers_BSTArrayBase, v, g_BGSServedTime_CreateMembers_int, 0x18);  // src: GUESS (low) (index into slot array, 0xFFFFFFFF = none)
    v[0] = BSTArrayBase_IAllocatorFunctor_vftable;
    if (thirdMemberIndex != 0xFFFFFFFF)
        BGSStoryEventMember_ctor(((Struct_140531a60_DAT_1432042f8_el*)BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSServedTime_MemberArray)[thirdMemberIndex].unk00, 3, str_CrimeGold, str_V1);

    v[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    v[1] = &BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSServedTime_MemberArray;
    unsigned fourthMemberIndex = BSTArrayBase_AddUninitialized(g_BGSServedTime_CreateMembers_BSTArrayBase, v, g_BGSServedTime_CreateMembers_int, 0x18);  // src: GUESS (low) (index into slot array, 0xFFFFFFFF = none)
    v[0] = BSTArrayBase_IAllocatorFunctor_vftable;
    if (fourthMemberIndex != 0xFFFFFFFF)
        BGSStoryEventMember_ctor(((Struct_140531a60_DAT_1432042f8_el*)BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSServedTime_MemberArray)[fourthMemberIndex].unk00, 3, str_DaysJail, str_V2);

    BGSStoryEventManager* p = (BGSStoryEventManager*)BGSStoryEventManager_func();  // src: GUESS (medium) (BGSStoryEventManager::func, per known callee names)
    BGSServedTime_uiIndex = p->RegisterEvent((Opaque_1405330a0_str*)ctx, aux, (Opaque_1405330a0_ptr*)&BSTArray_BGSStoryEventMember_BSTArrayHeapAllocator_BGSServedTime_MemberArray, flag);
    return result;
}
