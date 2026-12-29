// name: BGSProcedureShoutExecState::`vector deleting destructor'  // src: LE_MAP (??_EBGSProcedureShoutExecState@@W3AEPAXI@Z, matched by vtable slot 0x0 of BGSProcedureShoutExecState (+0x8))
// Adjustor thunk to sub_140485330 (-8 offset on this)
#include <stdint.h>

typedef uint64_t u64;

extern "C" u64* BGSProcedureShoutExecState_delete_85330(u64* self, char deleteFlags);  // 140485330

extern "C" u64* sub_1404851b0(u64* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return BGSProcedureShoutExecState_delete_85330(subobject - 1, deleteFlags);
}
