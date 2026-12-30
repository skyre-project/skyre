// name: GASSuperObject::ResetAltProto  // src: SCALEFORM_SDK (identical code 1.000, 3 matched callees agree; declared void GASSuperObject::ResetAltProto(void))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/Struct_140d17660.h"
#include "types/GVClass_141a288b0.h"
#include <stdint.h>

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80

extern "C" void sub_140d17660(GVClass_141a288b0* p) {
    Struct_140d17660* unk70 = (Struct_140d17660*)p->savedPrototype;
    if (unk70) {
        unk70->refCountAndFlags = (unk70->refCountAndFlags + 1) & 0x8fffffffu;
        Struct_140d17660* unk68 = (Struct_140d17660*)p->superPrototype;
        if (unk68) {
            unsigned unk10 = unk68->refCountAndFlags;
            if ((unk10 & 0x3ffffffu) != 0) {
                unk68->refCountAndFlags = unk10 - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)unk68);
            }
        }
        p->superPrototype = p->savedPrototype;
        Struct_140d17660* oldProto = (Struct_140d17660*)p->savedPrototype;
        if (oldProto) {
            unsigned unk10 = oldProto->refCountAndFlags;
            if ((unk10 & 0x3ffffffu) != 0) {
                oldProto->refCountAndFlags = unk10 - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)oldProto);
            }
        }
        p->savedPrototype = 0;
        Struct_140d17660* savedProto = (Struct_140d17660*)p->superPrototype;
        if (savedProto)
            savedProto->refCountAndFlags = (savedProto->refCountAndFlags + 1) & 0x8fffffffu;
        Struct_140d17660* unk30 = (Struct_140d17660*)p->prototype;
        if (unk30) {
            unsigned unk10 = unk30->refCountAndFlags;
            if ((unk10 & 0x3ffffffu) != 0) {
                unk30->refCountAndFlags = unk10 - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)unk30);
            }
        }
        p->prototype = p->superPrototype;
    }
}
