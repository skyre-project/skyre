// name: hkMemoryResourceContainer::destroyContainer  // src: HAVOK_SDK (vtable slot 0xb of hkMemoryResourceContainer, declared by hkResourceContainer: void destroyContainer(hkResourceContainer* container))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkMemoryResourceContainer.h"
struct RefObj;
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

extern "C" void sub_140b338b0(hkMemoryResourceContainer* self, RefObj* container2 /* name src: FO4_PDB */) {
    int index = 0;
    if (container2)
        hkReferencedObject_AddReference((char*)container2);
    if (self->children.size <= 0)
        goto LABEL_7;
    {
        long long innerIndex = 0;
        RefObj** data = (RefObj**)self->children.data;
        while (*data != container2) {
            ++index;
            ++innerIndex;
            ++data;
            if (innerIndex >= self->children.size)
                goto LABEL_7;
        }
    }
    goto LABEL_after;
LABEL_7:
    index = -1;
LABEL_after:
    if (container2)
        hkReferencedObject_RemoveReference(container2);
    if (index > -1) {
        RefObj** data = (RefObj**)self->children.data;
        RefObj* oldChild = data[index];
        if (oldChild)
            hkReferencedObject_RemoveReference(oldChild);
        data[index] = 0;
        long long lastIndex = --self->children.size;
        if ((int)lastIndex != index)
            (((RefObj**)self->children.data))[index] = (((RefObj**)self->children.data))[lastIndex];
    }
}
