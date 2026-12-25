// name: hkpPhysicsSystemWithContacts::addContact  // src: GUESS (confidence: medium) (adds a counted agent entry to the array of contacts)
// sub_140ba66a0: if a2 != 0, finalize a2, grow a1's pointer array when full, append a2 (count++).
#include "types/hkpPhysicsSystemWithContacts.h"
#include "types/hkReferencedObject.h"
#include "global_names.h"  // global names
struct ArrData;
extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780

extern "C" long long sub_140ba66a0(hkpPhysicsSystemWithContacts* self, hkReferencedObject* referencedObject) {
    long long result;
    if (referencedObject) {
        referencedObject->AddReference();
        if (self->contacts.size == (self->contacts.capacityAndFlags & 0x3fffffff))
            hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&*(long long*)&self->contacts.data, 8);
        result = (long long)self->contacts.data;
        ((long long*)result)[(long long)(self->contacts.size)++] = (long long)referencedObject;
    }
    return result;
}
