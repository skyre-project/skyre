// name: BSTSingletonImplicit<BSTFactoryManager<BSFixedString,IBSTCreator<IAIWorldLocation>,16,BSTSingletonImplicit> >::QInstance  // src: LE_MAP (matched by hand, confidence: medium: body, callers; BSTSingletonImplicit<BSTFactoryManager<BSFixedString,IBSTCreator<IAIWorldLocation>,16,BSTSingletonImplicit> >::QInstance: function-local static of 0x1a0 bytes, a table of 16 creators; callers look a world location type up in it by name; stands between functions of IAIWorldLocation)
// sub_140449860 -- function-local-static getter: lazily initialises the global object at
// DAT_1431e77a0 under the thread-safe-static guard DAT_1431e7948 (inline init: zero a 0x1a0
// region at +8, clear qword +0xc / dword +0x14, vtable-ish ptr DAT_1420b0f08 at +0x18, clear
// qword +0x1a0; registers atexit dtor_14178af70) and returns the object.
#include "global_names.h"  // global names

namespace {
// Struct_140449860_DAT_1431e77a0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140449860_DAT_1431e77a0 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x4];  // +08
    unsigned char capacity[0x8];           // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int unk14;                 // 14
    void* sentinel;                        // 18  src: GUESS (medium)
    unsigned char _pad_20[0x180];
    unsigned long long unk1A0;  // 1A0
};
static_assert(sizeof(Struct_140449860_DAT_1431e77a0) == 0x1A8, "Struct_140449860_DAT_1431e77a0 layout");
}
extern "C" {
extern __declspec(thread) int _Init_thread_epoch;
void __cdecl _Init_thread_header(int* guard);
void __cdecl _Init_thread_footer(int* guard);
int atexit(void(__cdecl*)(void));
void dtor_14178af70(void);
extern char DAT_1431e77a0[];  // the singleton
extern int DAT_1431e7948;  // thread-safe static guard
extern char DAT_1420b0f08[];
void* memset(void*, int, unsigned long long);
}

extern "C" void* sub_140449860(void) noexcept {
    if (AIProcess_ProcessLand_High_guard > _Init_thread_epoch) {
        _Init_thread_header(&AIProcess_ProcessLand_High_guard);
        if (AIProcess_ProcessLand_High_guard == -1) {
            memset((char*)&((Struct_140449860_DAT_1431e77a0*)g_BSTSingletonImplicit_BSTFactoryManager_BSFixedString_IBSTCreator_IAIWorldLocatio_data)->unk08[0], 0, 0x1a0);
            *(unsigned long long*)((Struct_140449860_DAT_1431e77a0*)g_BSTSingletonImplicit_BSTFactoryManager_BSFixedString_IBSTCreator_IAIWorldLocatio_data)->capacity = 0;
            ((Struct_140449860_DAT_1431e77a0*)g_BSTSingletonImplicit_BSTFactoryManager_BSFixedString_IBSTCreator_IAIWorldLocatio_data)->unk14 = 0;
            ((Struct_140449860_DAT_1431e77a0*)g_BSTSingletonImplicit_BSTFactoryManager_BSFixedString_IBSTCreator_IAIWorldLocatio_data)->sentinel = AIProcess_ProcessLand_High_static_data;
            ((Struct_140449860_DAT_1431e77a0*)g_BSTSingletonImplicit_BSTFactoryManager_BSFixedString_IBSTCreator_IAIWorldLocatio_data)->unk1A0 = 0;
            atexit(dtor_14178af70);
            _Init_thread_footer(&AIProcess_ProcessLand_High_guard);
        }
    }
    return g_BSTSingletonImplicit_BSTFactoryManager_BSFixedString_IBSTCreator_IAIWorldLocatio_data;
}
