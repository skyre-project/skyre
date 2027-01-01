// name: hkReferencedObjectLock::~hkReferencedObjectLock  // src: EXE (RTTI: slot 0 of hkReferencedObjectLock's vtable, the deleting destructor)
// The deleting destructor: gives up the critical section and, if the flags ask for it, frees the memory.
#include <windows.h>
#include "havok_b_delete.h"

namespace {
struct ReferencedObjectLock {
    havok::ObjectHeader object;         // 00
    char unk10[0x18];                   // 10
    CRITICAL_SECTION criticalSection;   // 28
};
static_assert(offsetof(ReferencedObjectLock, criticalSection) == 0x28, "hkReferencedObjectLock layout");
static_assert(sizeof(ReferencedObjectLock) == 0x50, "hkReferencedObjectLock layout");
}  // namespace

extern "C" ReferencedObjectLock* sub_140aa2d70(ReferencedObjectLock* self, unsigned flags) throw(...) {
    DeleteCriticalSection(&self->criticalSection);
    havok::ResetToBaseObject(self);
    havok::FinishDelete(self, flags, sizeof(ReferencedObjectLock));
    return self;
}
