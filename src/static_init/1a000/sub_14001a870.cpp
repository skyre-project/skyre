// name: StaticInit_ScriptEventSourceHolder_268  // src: GUESS (confidence: low) (fetches ScriptEventSourceHolder singleton, constructs member at +0x268 via vftable, registers atexit)
// Static-initializer thunk: AutoMemContext(TLS+0x768 = 0x6a) around sub_1402d57d0(sub_1401da8f0() + 0x268, &vftable),
// then atexit(dtor).  Same /Ot TLS-address-in-reg form as family B.  VA 0x14001a870, 109 bytes.  Build: -EHs -Ot.
#include "types/ScriptEventSourceHolder.h"
#include "static_init_scope_crt.h"
#include "global_names.h"

namespace {
// Struct_14001a870_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14001a870_owner {
    unsigned char _pad_0[0x268];
    unsigned char unk268[0x8];          // 268  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14001a870_owner) == 0x270, "Struct_14001a870_owner layout");
}
extern "C" void BSTEventSource_RegisterSink_d57d0(void* self, const void* vftable);  // 1402d57d0
extern "C" void InitDecalApplierEventSink();  // 141748ab0
extern "C" const char DAT_14207bb38[];

extern "C" void sub_14001a870() {
  {
    Struct_14001a870_owner* owner = (Struct_14001a870_owner*)ScriptEventSourceHolder::GetSingleton();   // fetched before the tag scope opens
    AutoMemContext g(MC_GAME_CELL);
    BSTEventSource_RegisterSink_d57d0((char*)&owner->unk268, g_DecalApplier);
  }
  crt_atexit(InitDecalApplierEventSink);
}
