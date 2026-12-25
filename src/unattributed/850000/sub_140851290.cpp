// name: CombatManager::~CombatManager  // src: LE_MAP (??1CombatManager@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140851290: NiTArray<CombatGroup*> dtor body -- base dtor, set vtable, free member at +8.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct NiTPrimitiveArray;

// Opaque_140851290_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140851290_self;
extern "C" void CombatManager_ClearData(NiTPrimitiveArray* p);  // 1408514f0
extern "C" void crt_NiFree(const char* a);  // 140eaca30
extern "C" char DAT_141953fd0[];

extern "C" void sub_140851290(clib::NiTArray<void>* obj /* object base, reused for the +8 member access  // src: GUESS (medium) */) {
    try {
        CombatManager_ClearData((NiTPrimitiveArray*)obj);  // base class dtor
    } catch (...) {
        throw;
    }
    obj->__vftable = NiTArray_CombatGroup_Ptr_NiTMallocInterface_CombatGroup_Ptr_vftable;  // reset vtable to this class's
    crt_NiFree((char*)obj->data);  // free the member at +8
}
