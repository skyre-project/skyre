// name: Copier::postFinishObjects  // src: HAVOK_SDK (between matched neighbours of the same object 0.683; the same declaration in the 2010.2.0-r1 x86 libraries; declared void Copier::postFinishObjects(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c67780: for each 16-byte {obj, owner} entry in a1's array, call vfunc0 of sub_140ab2380(owner,"hk.PostFinish") on obj; returns end pointer.
#include "types/Struct_140c67780.h"
#include <windows.h>
#include "global_names.h"

extern "C" unsigned int hkClass_getAttribute(char* a);  // 140ab2380
extern "C" char DAT_141a18d40[];

namespace {
struct HkEnt {
    char* obj;
    char* owner;
};

}  // namespace
extern "C" unsigned __int64 sub_140c67780(Struct_140c67780* self /* src: GUESS (medium) */) {
    HkEnt* unk58 = (HkEnt*)self->unk58;
    unsigned __int64 result;
    for (result = (unsigned __int64)(unk58 + self->unk60);
         (unsigned __int64)unk58 < result;
         result = (unsigned __int64)((HkEnt*)self->unk58 + self->unk60)) {
        char* object = unk58->obj;
        char* typeInfo = ((char* (*)(char*, char*))hkClass_getAttribute)(unk58->owner, str_hkPostFinish);
        (*(void (**)(char*))(*(char**)typeInfo))(object);
        unk58 += 1;
    }
    return result;
}
