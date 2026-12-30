// name: GASTextFormatObject::SetParagraphFormat  // src: SCALEFORM_SDK (same string literals 0.674, 11 matched callees agree; declared void GASTextFormatObject::SetParagraphFormat(GASStringContext *,GFxTextParagraphFormat const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dca300 -- Scaleform AS2 TextFormat object fill (paragraph half, counterpart of sub_140dcaa70): copies the
// paragraph-format record a3 into the AS2 object a1 (sub_140dfd750 at +0xb0), then publishes align ("left"/"right"/
// "justify"/"center"), bullet, blockIndent, indent, leading, leftMargin, rightMargin and tabStops (an AS Array built
// from the record's tab-stop list) through SetMember (vfunc +0x50 of a1+0x20); absent fields are published as null.
#include "types/GMemoryHeap.h"
#include "types/GASGlobalContext.h"
#include "types/GASStringContext.h"
#include "types/GFxTextParagraphFormat.h"
#include "types/GVClass_141a2c670.h"
#include "types/GASTextFormatObject.h"
#include "types/GFxTaggedValueSlot.h"

namespace {
// Struct_setMember_a2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_setMember_a2 {
    unsigned char _pad_0[0x4F8];
    char* unk4F8;  // 4F8
};
}

namespace {
// Struct_setMember_node: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_setMember_node {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
}

namespace {
// Struct_140dca300_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dca300_node {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dca300_node) == 0x14, "Struct_140dca300_node layout");
}

namespace {
// Struct_140dca300_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dca300_v9 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140dca300_v9) == 0x18, "Struct_140dca300_v9 layout");
}
extern "C" GFxTextParagraphFormat* GFxTextParagraphFormat_assign(char* dst, char* src);  // 140dfd750
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, unsigned long long len, unsigned flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(void* o);  // 140d0a7e0
extern "C" void GASValue_dtor(void* a);  // 140d0be30
extern "C" void* GASValue_ctor_0b700(void* dst, void* src);  // 140d0b700
extern "C" GVClass_141a2c670* GASArrayObject_ctor_6aba0(char* self, long long* stringContext);  // 140d6aba0
extern "C" void GASArrayObject_Resize(char* self, int newLength);  // 140d6d6a0
extern "C" void GASArrayObject_SetElement(char* self, int a2, void* src);  // 140d6d860
extern "C" GFxTaggedValueSlot* GASValue_ctor_0bb00(void* out, char* o);  // 140d0bb00
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" long long GASStringManager_CreateStringNode_09c80(char* pool, const char* str);  // 140d09c80
extern "C" unsigned* GFxTextParagraphFormat_GetTabStops(char* self, unsigned* outCount);  // 140dff010

namespace {
// A scratch AS Value: type byte at +0, payload (double / pointer) at +8.
struct Val {
    unsigned char type;
    char pad[7];
    double d;
    long long rest[2];
};

__forceinline void setMember(char* a1, long long* a2, const char* name, unsigned long long len, void* val,
                             unsigned* flagsDw) {
    char* ctx = *(char**)a2;
    *(unsigned char*)flagsDw = 0;
    char* node = (char*)GASStringManager_CreateConstStringNode(((Struct_setMember_a2*)ctx)->unk4F8, name, len, 0);
    ++((Struct_setMember_node*)node)->unk10;
    ((void (*)(char*, long long*, void*, void*, void*))(*(void***)&((GASTextFormatObject*)a1)->unk20)[0xa])((char*)&((GASTextFormatObject*)a1)->unk20, a2, &node, val,
                                                                                                            flagsDw);
    if (--((Struct_setMember_node*)node)->unk10 == 0)
        GASStringNode_ReleaseNode(node);
}

// number-valued property (value computed by the caller), absent -> copy of the null Value
__forceinline void numProp(char* a1, long long* a2, bool present, double value, const char* name,
                           unsigned long long len, Val* v60, unsigned* flagsDw) {
    Val v61;
    Val v63;
    if (present) {
        v61.type = 3;
        v61.d = value;
        setMember(a1, a2, name, len, &v61, flagsDw);
        GASValue_dtor(&v61);
    } else {
        void* v = GASValue_ctor_0b700(&v63, v60);
        setMember(a1, a2, name, len, v, flagsDw);
        GASValue_dtor(&v63);
    }
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140dca300(GASTextFormatObject* self, GASStringContext* stringContext, GFxTextParagraphFormat* paraFmt) {
    unsigned flagsDw = 0;
    Val nullValue;
    GFxTextParagraphFormat_assign((char*)&self->ParagraphFormat_RefCount, (char*)paraFmt);
    nullValue.type = 1;
    if (!((*(unsigned char*)&paraFmt->PresentMask) & 1)) {
        setMember((char*)self, (long long*)stringContext, "align", 5, &nullValue, &flagsDw);
    } else {
        const char* alignName = "left";
        switch ((paraFmt->PresentMask >> 9) & 3) {
        case 1:
            alignName = "right";
            break;
        case 2:
            alignName = "justify";
            break;
        case 3:
            alignName = "center";
            break;
        }
        Struct_140dca300_v9* stringNode = (Struct_140dca300_v9*)GASStringManager_CreateStringNode_09c80(((char*)stringContext->pContext->StringManager), alignName);
        *(unsigned char*)&flagsDw = 0;
        Val stagedValue;
        ++stringNode->refCount;
        *(char**)&stagedValue.d = (char*)stringNode;
        stagedValue.type = 5;
        ++stringNode->refCount;
        setMember((char*)self, (long long*)stringContext, "align", 5, &stagedValue, &flagsDw);
        GASValue_dtor(&stagedValue);
        if (--stringNode->refCount == 0)
            GASStringNode_ReleaseNode(stringNode);
    }
    {
        unsigned short presentMask = paraFmt->PresentMask;
        Val stagedValue;
        Val arrayValue;
        if ((presentMask & 0x80) == 0) {
            void* v = GASValue_ctor_0b700(&arrayValue, &nullValue);
            setMember((char*)self, (long long*)stringContext, "bullet", 6, v, &flagsDw);
            GASValue_dtor(&arrayValue);
        } else {
            stagedValue.type = 2;
            *(unsigned char*)&stagedValue.d = (presentMask & 0x8080) == 0x8080;
            setMember((char*)self, (long long*)stringContext, "bullet", 6, &stagedValue, &flagsDw);
            GASValue_dtor(&stagedValue);
        }
    }
    numProp((char*)self, (long long*)stringContext, ((*(unsigned char*)&paraFmt->PresentMask) & 2) != 0,
            ((*(unsigned char*)&paraFmt->PresentMask) & 2) ? (double)(int)paraFmt->BlockIndent : 0.0, "blockIndent", 0xb,
            &nullValue, &flagsDw);
    numProp((char*)self, (long long*)stringContext, ((*(unsigned char*)&paraFmt->PresentMask) & 4) != 0,
            ((*(unsigned char*)&paraFmt->PresentMask) & 4) ? (double)(int)((short)paraFmt->Indent) : 0.0, "indent", 6, &nullValue, &flagsDw);
    numProp((char*)self, (long long*)stringContext, ((*(unsigned char*)&paraFmt->PresentMask) & 8) != 0,
            ((*(unsigned char*)&paraFmt->PresentMask) & 8) ? (double)(int)((short)paraFmt->Leading) : 0.0, "leading", 7, &nullValue, &flagsDw);
    numProp((char*)self, (long long*)stringContext, ((*(unsigned char*)&paraFmt->PresentMask) & 0x10) != 0,
            ((*(unsigned char*)&paraFmt->PresentMask) & 0x10) ? (double)(int)paraFmt->LeftMargin : 0.0, "leftMargin",
            0xa, &nullValue, &flagsDw);
    numProp((char*)self, (long long*)stringContext, ((*(unsigned char*)&paraFmt->PresentMask) & 0x20) != 0,
            ((*(unsigned char*)&paraFmt->PresentMask) & 0x20) ? (double)(int)paraFmt->RightMargin : 0.0, "rightMargin",
            0xb, &nullValue, &flagsDw);
    if ((*(unsigned char*)&paraFmt->PresentMask) & 0x40) {
        unsigned count = 0;
        unsigned* u32FromStreamCursor = GFxTextParagraphFormat_GetTabStops((char*)paraFmt, &count);
        GMemoryHeap* heap = (GMemoryHeap*)stringContext->pContext->pHeap;
        char* arrayMemory = (char*)heap->vtbl->Alloc_A(heap, 0x98, 0);
        GVClass_141a2c670* arrayObject;
        if (arrayMemory)
            arrayObject = GASArrayObject_ctor_6aba0(arrayMemory, (long long*)stringContext);
        else
            arrayObject = 0;
        GASArrayObject_Resize((char*)arrayObject, count);
        if (count) {
            unsigned i = 0;
            do {
                Val stagedValue;
                stagedValue.type = 3;
                stagedValue.d = (double)(long long)(unsigned long long)u32FromStreamCursor[i];
                GASArrayObject_SetElement((char*)arrayObject, i, &stagedValue);
                GASValue_dtor(&stagedValue);
                ++i;
            } while (i < count);
        }
        Val arrayValue;
        GFxTaggedValueSlot* value = GASValue_ctor_0bb00(&arrayValue, (char*)arrayObject);
        *(unsigned char*)&flagsDw = 0;
        Struct_140dca300_node* node = (Struct_140dca300_node*)GASStringManager_CreateConstStringNode(((char*)stringContext->pContext->StringManager), "tabStops", 8, 0);
        ++node->refCount;
        ((void (*)(char*, long long*, void*, void*, void*))((void**)self->unk20)[0xa])((char*)&self->unk20, (long long*)stringContext, &node, value,
                                                                                       &flagsDw);
        if (--node->refCount == 0)
            GASStringNode_ReleaseNode(node);
        GASValue_dtor(&arrayValue);
        if (arrayObject) {
            int c = arrayObject->refCount;
            if (c & 0x3ffffff) {
                arrayObject->refCount = c - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)arrayObject);
            }
        }
    } else {
        setMember((char*)self, (long long*)stringContext, "tabStops", 8, &nullValue, &flagsDw);
    }
    GASValue_dtor(&nullValue);
}
