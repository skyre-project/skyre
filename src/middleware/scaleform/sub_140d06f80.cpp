// name: GFxResourceWeakLib::ResourceNode::operator==  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.840; declared bool GFxResourceWeakLib::ResourceNode::operator==(GFxResourceKey const &)const)
// sub_140d06f80 -- dispatch on mode (self[0]): mode 0 fetches a pair via obj->virtual(+8)(&tmp)
// and, if its object and *arg are set, calls object->virtual(+0x28)(second, arg), then releases the
// temp via virtual(+0x10); otherwise forwards obj->{+0x28,+0x30} through virtual(+0x28) (tail call).
#include "types/GFxResourceWeakLib__ResourceNode.h"
#include "types/GFxResourceKey.h"

namespace {
// Struct_140d06f80_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d06f80_obj {
    void* unk00;  // 00
    unsigned char _pad_8[0x20];
    void* keyInterface;                        // 28  src: GUESS (medium)
    void* hashKeyData;                        // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d06f80_obj) == 0x38, "Struct_140d06f80_obj layout");
}
struct Pair {
    void** a;
    long long b;
};
extern "C" bool sub_140d06f80(GFxResourceWeakLib__ResourceNode* self, GFxResourceKey* arg) {
    Struct_140d06f80_obj* obj = (Struct_140d06f80_obj*)*(void***)&self->pResolver;
    if (((int*)self)[0] == 0) {
        Pair tmp;
        Pair* r = ((Pair * (*)(void*, Pair*))((void**)obj->unk00)[1])(obj, &tmp);
        bool ok;
        if (r->a != 0 && arg->pKeyInterface != nullptr)
            ok = ((bool (*)(void*, long long, long long*))((void**)*r->a)[5])(r->a, r->b, (long long*)arg);
        else
            ok = false;
        if (tmp.a != 0) ((void (*)(void*, long long))((void**)*tmp.a)[2])(tmp.a, tmp.b);
        return ok;
    }
    void** o5 = (void**)obj->keyInterface;
    if (o5 != 0 && arg->pKeyInterface != nullptr)
        return ((bool (*)(void*, void*, long long*))((void**)*o5)[5])(o5, obj->hashKeyData, (long long*)arg);
    return false;
}
