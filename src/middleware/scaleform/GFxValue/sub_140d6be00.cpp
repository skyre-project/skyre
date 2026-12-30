// name: GASArrayObject::DeleteMember  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.775, 1 matched callees agree; declared bool GASArrayObject::DeleteMember(GASStringContext *,GASString const &))
#include "types/GASStringNode.h"
#include "types/GASStringContext.h"
#include "types/GASString.h"
#include "types/GASArrayObject.h"
#include <stdint.h>

namespace {
// Struct_140d6be00_strObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d6be00_strObj {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140d6be00_strObj) == 0x20, "Struct_140d6be00_strObj layout");
}

extern "C" int isdigit_a991e(int c);  // 1415a991e
extern "C" int crt_atoi_a98be(const char* s);  // 1415a98be
extern "C" void GASArrayObject_SetElement(char* self, int a2, unsigned char* src);  // 140d6d860
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" char GASObject_DeleteMember(char* self, char* stringContext, unsigned long long* name);  // 140d12240

extern "C" char sub_140d6be00(GASArrayObject* self /* src: GUESS (medium) */, GASStringContext* stringContext /* src: GUESS (medium) */, GASString* memberName /* src: GUESS (medium) */) {
    GASStringNode* strObj = memberName->pNode;
    if (strObj->Size != 0 && isdigit_a991e(*(char*)strObj->pData)) {
        const char* s = *(const char**)memberName->pNode;
        const char* p = s;
        char c = *s;
        if (c != 0) {
            char cur = c;
            do {
                c = cur;
                if (cur < '0' || cur > '9')
                    break;
                c = *++p;
                cur = c;
            } while (c != 0);
            if (c != 0)
                return 0;
        }
        int idx = crt_atoi_a98be(s);
        if (idx < 0)
            return 0;
        unsigned char buf[32];
        buf[0] = 0;
        GASArrayObject_SetElement((char*)self - 0x20, idx, buf);
        GASValue_dtor((char*)buf);
        return 1;
    }
    return GASObject_DeleteMember((char*)self, (char*)stringContext, (unsigned long long*)memberName);
}
