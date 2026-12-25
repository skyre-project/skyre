// name: hkStatisticsCollectorUtil::_addObjectContents  // src: HAVOK_SDK (declared in hkStatisticsCollectorUtil.h; adds an object's contents through slot 3 or 4 of the collector)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140aa94c0: if a2 != 0, resolve a3 via sub_140ab1cd0 and dispatch a vtable call on *a4 (slot +0x20 or +0x18).

namespace {
// Struct_140aa94c0_vt: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140aa94c0_vt {
    unsigned char _pad_0[0x18];
    void* unk18;                        // 18
    void* unk20;                        // 20
};
static_assert(sizeof(Struct_140aa94c0_vt) == 0x28, "Struct_140aa94c0_vt layout");
}
extern "C" bool* hkClass_hasVtable(char* node, bool* out);  // 140ab1cd0

extern "C" void sub_140aa94c0(void* a1, void* object, void* classData, void** collector) {
    if (object) {
        char hasVtable;
        char* r = (char*)hkClass_hasVtable((char*)classData, (bool*)&hasVtable);
        Struct_140aa94c0_vt* vt = (Struct_140aa94c0_vt*)*collector;
        if (*r == 0)
            (((void (*)(void*, void*, void*, void*, int))vt->unk20))(collector, classData, a1, object, 0);
        else
            (((void (*)(void*, void*, void*, void*))vt->unk18))(collector, a1, object, 0);
    }
}
