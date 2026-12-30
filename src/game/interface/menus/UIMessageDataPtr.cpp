// UIMessageDataPtr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UIMessageDataPtr.h
#include "types/NiRefObject.h"
#include "types/IUIMessageData.h"
#include "types/UIMessageDataPtr.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1409925d0_payload: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409925d0_payload {
    unsigned char _pad_0[0x20];
    unsigned char handleRefObject[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int refCount;                          // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409925d0_payload) == 0x2C, "Struct_1409925d0_payload layout");
}
extern "C" char DAT_1418eec18[];
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// sub_1409925d0  name: UIMessageDataPtr<Actor>::`scalar deleting destructor'  // src: LE_MAP (??_G?$UIMessageDataPtr@VActor@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$UIMessageDataPtr@VActor@@)
// sub_1409925d0: IUIMessageData dtor body (release payload at +0x10, set vtable, optional free when a2&1)
void* UIMessageDataPtr::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1409925d0);
    try {
        UIMessageDataPtr* self = this;  // src: GUESS (medium) (alias of the message object)
        Struct_1409925d0_payload* payload = (Struct_1409925d0_payload*)this->actor;  // src: GUESS (medium) (refcounted payload at +0x10)
        if (payload) {
            volatile long* refCount = (volatile long*)&payload->refCount;  // src: GUESS (medium) (refcount field)
            long oldCount = _InterlockedExchangeAdd(refCount, -1);  // src: GUESS (low)
            if ((((unsigned)oldCount - 1) & 0x3ff) == 0) {
                // last reference released: destroy the nested object via its vslot 1
                void* innerObj = &payload->handleRefObject;  // src: GUESS (low) (embedded sub-object)
                ((NiRefObject*)innerObj)->DeleteThis();
            }
        }
        *(void**)self = IUIMessageData_vftable;
        if (flags & 1)
            operator_delete_sized(this, 0x18);  // delete-on-dtor flag
        return self;
    } catch (...) {
        throw;
    }
}
