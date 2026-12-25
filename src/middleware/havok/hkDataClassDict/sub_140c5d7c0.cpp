// name: hkDataClassDict::hkDataClassDict  // src: HAVOK_SDK (between matched neighbours of the same object 0.891, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkDataClassDict::hkDataClassDict(hkDataWorldDict *,char const *,int))
#include "types/hkDataClassDict.h"
#include "types/hkDataWorldDict.h"

extern "C" char DAT_141a17618[];
extern "C" void hkDataWorldDict_ObjectTracker_internClassNameHandle(void* a, void* b, void* c);  // 140c61840

struct Opaque_140c5d7c0_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void* sub_140c5d7c0(hkDataClassDict* self, hkDataWorldDict* dataWorldDict, Opaque_140c5d7c0_a3* a3, int a4) {
    hkDataClassDict* p = self;
    *(long long*)&p->memSize = 0xFFFF;
    p->unk10 = dataWorldDict;
    (*(void**)p) = DAT_141a17618;
    hkDataWorldDict_ObjectTracker_internClassNameHandle(dataWorldDict->tracker, &p->unk18, a3);
    p->unk20 = a4;
    p->unk28 = 0;
    p->unk30 = 0;
    p->unk38 = 0;
    p->unk3C = 0x80000000u;
    p->unk40 = 0;
    p->unk48 = 0;
    p->unk4C = 0x80000000u;
    p->unk50 = 0;
    p->unk58 = 0;
    p->unk5C = 0x80000000u;
    return self;
}
