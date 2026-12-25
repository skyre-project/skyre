// name: InterruptCast_Execute  // src: EXE (script command table entry 14208c0f0 "InterruptCast": its execute function)
// sub_14036a160: type-tag dispatch on a3 (+0x1A == 0x3E shortcut, else locked lookup, RTTI cast, release).
#include "types/Actor.h"
#include "types/BSExtraData.h"
#include "types/ExtraDataListEntry.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "types/MagicCaster.h"
#include "global_names.h"  // global names
struct BSExtraData;
struct BaseExtraList;
extern "C" void BSReadWriteLock_LockForRead(void* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
extern "C" BSExtraData* BaseExtraList_GetComponentByTypeId(BaseExtraList* self, int id);  // 1401571c0
extern "C" void* RTDynamicCast_a97da(void* obj, long vfDelta, void* srcType, void* dstType, int isRef);  // 1415a97da
extern "C" char DAT_1420dcb40[];
extern "C" char DAT_1420e8608[];

namespace {
struct LockRel {
    char* p;
    __forceinline LockRel(char* q) : p(q) { BSReadWriteLock_LockForRead(q); }
    __forceinline ~LockRel() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}

extern "C" char sub_14036a160(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* arg2 /* src: GUESS (low) */, TESObjectREFR* obj /* src: GUESS (medium) */) {
    if (obj) {
        Actor* shortcut = 0;  // src: GUESS (medium)
        if ((char)obj->formType == 0x3e)  // type tag 0x3E selects the direct path
            shortcut = (Actor*)obj;
        if (shortcut) {
            shortcut->InterruptCast(0);
            return 1;
        }
        BSExtraData* refEntry;  // src: GUESS (low)
        {
            LockRel g((char*)(&obj->extraList._lock));  // lock held only around the lookup
            refEntry = BaseExtraList_GetComponentByTypeId((BaseExtraList*)&obj->extraList, 0x31);
        }
        MagicCaster* castResult = (MagicCaster*)RTDynamicCast_a97da(refEntry, 0, (void*)BSExtraData_TypeDescriptor, TypeDescriptor_MagicCaster, 0);  // src: GUESS (medium)
        if (castResult)
            castResult->InterruptCast(false);
    }
    return 1;
}
