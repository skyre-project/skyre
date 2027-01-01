// name: AutoRegisterCreator<BGSProcedureShout, BSTCreateFactoryManager<BSFixedString,IProcedure,256>>::AutoRegisterCreator  // src: GUESS (confidence: medium) (static init builds "Shout" key, registers creator once)
#include "procedure_creator.h"
#include "types/ProcedureFactory.h"
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_140483a90_creatorSlot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140483a90_creatorSlot;

extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* s);  // 140eb0f90
extern "C" void BSFixedString_Release(void* fs);  // 140eb1100
extern "C" char* BSFixedString_MoveAssign(void* dst, void* src);  // 140eb1250
extern "C" char DAT_1431ec938[];
extern "C" char DAT_1418d0340[];

namespace {
struct FS {
    void* p;
    ~FS() { BSFixedString_Release(this); }
};
}

// AutoRegisterCreator<BGSProcedureShout, BSTCreateFactoryManager<BSFixedString,IProcedure,256>> static init:
// builds the key string "Shout", then (once, thread-safe) registers the creator and its atexit cleanup.
extern "C" void sub_140483a90() {
    {
        FS keyBuf;  // src: GUESS (medium) temp BSFixedString holder, destroyed at scope end
        void* keyString = BSFixedString_ctor_b0f90(&keyBuf, "Shout");  // src: GUESS (medium) BSFixedString built from "Shout"
        BSFixedString_MoveAssign(BGSProcedureTyped_BGSProcedureBase_kProcedureShoutParamTypes_ProcedureTypeName, keyString);
    }
    // per-thread TLS block; DAT_14369a278 holds the TLS slot index shared by this module
    static CalledProcedureCreator creator(BGSProcedureTyped_BGSProcedureBase_kProcedureShoutParamTypes_ProcedureTypeName, AutoRegisterCreator_BSFixedString_IProcedure_256_vftable_24);
}
