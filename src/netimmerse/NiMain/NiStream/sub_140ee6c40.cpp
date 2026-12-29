// name: NiStream::LoadObject  // src: COMMONLIB (vtable slot 0x14: virtual bool LoadObject())
// sub_140ee6c40 -- NiStream load: read one object header. A u32 length + class-name bytes are read,
// the name is looked up in the global NiObject factory map to obtain the create function, the new
// object is appended to the object table and then asked to load itself (vtable +0xc0).
#include "nif_stream_loader_model.h"
#include <string.h>
#include "global_names.h"  // global names

extern "C" PtrMap* DAT_14331c500;  // class-name -> create fn map

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_140ee6c40(NiStreamData* s) {
    unsigned len;
    char name[296];
    int c = 4;
    Rd(s->in, &len, 4, (unsigned*)&c);
    int readSize = 1;
    Rd(s->in, name, len, (unsigned*)&readSize);
    name[len] = 0;
    PtrMap* m = NiStream_ms_pkLoaders;
    Node* n = m->buckets[m->Hash(name)];
    if (n) {
        do {
            if (m->Equals(name, n->key)) goto found;
            n = n->next;
        } while (n);
    }
    s->err = 5;
    strcpy_s(s->msg, 0x104, name);
    strcat_s(s->msg, 0x104, ": cannot find create function.");
    return false;
found: {
    Obj* o = ((Obj * (*)()) n->val)();
    {
        Ptr hold(o);
        unsigned idx = s->objs.size;
        if (idx >= s->objs.cap) NiTLargeArray_NiPointer_NiTNewInterface_SetSize(&s->objs, idx + s->objs.grow);
        SetAt(&s->objs, idx, o);
    }
    VC<void>(o, 0xc0, s);
    return true;
}
}
