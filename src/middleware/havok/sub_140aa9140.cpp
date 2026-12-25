// name: hkStatisticsCollectorUtil::_addObject  // src: HAVOK_SDK (declared in hkStatisticsCollectorUtil.h; adds an object through slot 3 or 4 of the collector, with the vtable or not)
#include <windows.h>

namespace {
// Struct_140aa9140_vt: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140aa9140_vt {
    unsigned char _pad_0[0x18];
    void* unk18;                        // 18
    void* unk20;                        // 20
};
static_assert(sizeof(Struct_140aa9140_vt) == 0x28, "Struct_140aa9140_vt layout");
}

extern "C" bool* hkClass_hasVtable(char* node, bool* out);  // 140ab1cd0

extern "C" void sub_140aa9140(char* a1, char* object, char* classData, char** collector) {
    if (object) {
        bool tmp;
        bool* r = hkClass_hasVtable(classData, &tmp);
        bool z = (*(char*)r == 0);
        Struct_140aa9140_vt* vt = (Struct_140aa9140_vt*)*(char**)collector;
        if (z)
            (((void (*)(void*, void*, void*, void*, int))vt->unk20))(collector, classData, a1, object, 1);
        else
            (((void (*)(void*, void*, void*, int))vt->unk18))(collector, a1, object, 1);
    }
}
