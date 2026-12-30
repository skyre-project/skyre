// name: hkDataClassDict::hkDataClassDict  // src: HAVOK_SDK (between matched neighbours of the same object 0.891, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkDataClassDict::hkDataClassDict(hkDataWorldDict *,char const *,int))
#include "types/hkDataClassDict.h"
#include "types/hkDataWorldDict.h"
#include "global_names.h"

extern "C" char DAT_141a17618[];
extern "C" void hkDataWorldDict_ObjectTracker_internClassNameHandle(void* a, void* b, void* c);  // 140c61840

struct Opaque_140c5d7c0_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140c5d7c0(hkDataClassDict* self, hkDataWorldDict* dataWorldDict, Opaque_140c5d7c0_a3* nameHandle /* src: GUESS (medium) */, int a4) {
    hkDataClassDict* p = self;
    *(long long*)&p->memSize = 0xFFFF;
    p->world = dataWorldDict;
    (*(void**)p) = hkDataClassDict_vftable;
    hkDataWorldDict_ObjectTracker_internClassNameHandle(dataWorldDict->tracker, &p->className, nameHandle);
    p->version = a4;
    p->parent = 0;
    p->enums = 0;
    p->enumsSize = 0;
    p->enumsCapacityAndFlags = 0x80000000u;
    p->memberInfo = 0;
    p->memberInfoSize = 0;
    p->memberInfoCapacityAndFlags = 0x80000000u;
    p->hiddenMemberInfo = 0;
    p->hiddenMemberInfoSize = 0;
    p->hiddenMemberInfoCapacityAndFlags = 0x80000000u;
    return self;
}
