// name: GASArrayObject::Concat  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.375, 1 matched callees agree; declared void GASArrayObject::Concat(GASEnvironment *,GASValue const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d6ba50: recursion-depth-guarded node expansion; appends/expands child list at +0x70, depth counter at +0x90.
#include "types/GASGlobalContext.h"
#include "types/GASEnvironment.h"
#include "types/GASValue.h"
#include "types/GASArrayObject.h"

namespace {
// Struct_140d6ba50_unk68: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d6ba50_unk68 {
    unsigned char _pad_0[0x18];
    unsigned char scriptLog[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d6ba50_unk68) == 0x20, "Struct_140d6ba50_unk68 layout");
}

namespace {
// Struct_140d6ba50_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d6ba50_unk20 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d6ba50_unk20) == 0x18, "Struct_140d6ba50_unk20 layout");
}

namespace {
// Struct_140d6ba50_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d6ba50_v8 {
    unsigned char _pad_0[0x20];
    Struct_140d6ba50_unk20* objectInterface;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x48];
    void* elements;                        // 70  src: GUESS (medium)
    long long elementCount;                    // 78  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d6ba50_v8) == 0x80, "Struct_140d6ba50_v8 layout");
}
extern "C" __int64 GFxLogBase_GFxLog_LogScriptError(__int64 self, const char* format, ...);  // 140d0a640
extern "C" void* GASValue_ctor_0b700(char* dst, char* src);  // 140d0b700
extern "C" long long GASValue_ToObject(char* node, long long* ctx);  // 140d0e3b0
extern "C" void GArrayDataBase_Reserve_6d440(void** self, void* pheapAddr, unsigned long long newCapacity);  // 140d6d440
extern "C" void GASArrayObject_Resize(char* self, int newLength);  // 140d6d6a0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d6ba50(GASArrayObject* self, GASEnvironment* scriptEnv /* src: GUESS (medium) */, GASValue* environment, long long value) {
    (void)value;
    char* contextHeap;
    long long argumentObject;
    Struct_140d6ba50_v8* argumentArray;
    long long oldSize;
    unsigned long long i;
    long long elementMemory;
    long long copiedValue;
    long long destIndex;
    long long valueMemory;
    long long appendedValue;
    unsigned long long unk78;
    unsigned long long unk80;
    unsigned long long newSize;
    unsigned long long newCapacity;

    if ((int)++self->recursionDepth >= 0xff) {
        GFxLogBase_GFxLog_LogScriptError((__int64)((Struct_140d6ba50_unk68*)self->unk68)->scriptLog, "256 levels of recursion is reached\n");
        --self->recursionDepth;
        return;
    }
    contextHeap = *(char**)(void**)&scriptEnv->StringContext_pContext->pHeap;
    argumentObject = GASValue_ToObject((char*)environment, (long long*)scriptEnv);
    argumentArray = (Struct_140d6ba50_v8*)argumentObject;
    if (!argumentObject || (*(unsigned int (**)(void*))(argumentArray->objectInterface)->unk10)(&argumentArray->objectInterface) != 7) {
        valueMemory = (*(long long (**)(void*, int, int))(*(char**)contextHeap + 0x50))(contextHeap, 0x20, 0);
        if (valueMemory)
            appendedValue = (long long)GASValue_ctor_0b700((char*)valueMemory, (char*)environment);
        else
            appendedValue = 0;
        unk78 = self->elementCount;
        unk80 = self->elementCapacity;
        newSize = unk78 + 1;
        if (newSize >= unk78) {
            if (newSize >= unk80) {
                newCapacity = newSize + (newSize >> 2);
                goto LABEL_21;
            }
        } else if (newSize < (unk80 >> 1)) {
            newCapacity = newSize;
        LABEL_21:
            GArrayDataBase_Reserve_6d440(&self->elements, &self->elements, newCapacity);
        }
        self->elementCount = newSize;
        *(long long*)((long long)self->elements + 8 * newSize - 8) = appendedValue;
        --self->recursionDepth;
        return;
    }
    if (!argumentArray->elementCount) {
        --self->recursionDepth;
        return;
    }
    oldSize = *(unsigned int*)&self->elementCount;
    GASArrayObject_Resize((char*)self, argumentArray->elementCount + oldSize);
    for (i = 0; i < (unsigned long long)argumentArray->elementCount;) {
        elementMemory = (*(long long (**)(void*, int, int))(*(char**)contextHeap + 0x50))(contextHeap, 0x20, 0);
        if (elementMemory)
            copiedValue = (long long)GASValue_ctor_0b700((char*)elementMemory, ((char**)(argumentArray->elements))[i]);
        else
            copiedValue = 0;
        destIndex = oldSize + (long long)i;
        i++;
        ((long long*)self->elements)[destIndex] = copiedValue;
    }
    --self->recursionDepth;
}
