// name: `anonymous namespace'::Reader::_parseClassDefinition  // src: LE_MAP (?_parseClassDefinition@Reader@?A0xab437399@@IAE?AW4hkResult@@XZ, matched by unique string "version")
// sub_140c6e960: parses a class definition with member descriptors and registers it on the parser context
#include "types/Struct_140c6d970.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
struct MemberDesc {
    __int64 name;
    int flags;
    int count;
    __int64 className;
    __int64 unk18;
};

struct ArrData {
    MemberDesc* data;
    int size;
    int capacityAndFlags;
};

struct ClassDesc {
    __int64 name;
    int version;
    int pad0C;
    __int64 parent;
    ArrData members;
};
}  // namespace

extern "C" void* DAT_1420bce08;

extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" unsigned char* hkSubString_equals_bb490(void* self, unsigned char* result, const char* other);  // 140abb490
extern "C" __int64 Reader_getAttribute(__int64 parser, __int64 key);  // 140c6e2f0
extern "C" unsigned char* Reader_getBoolAttribute(void* self, unsigned char* result, void* attribute, char defaultValue);  // 140c6e360
extern "C" int hkXmlTagfileReader_GetTypeFromName(void* a1);  // 140c6e550
extern "C" long long Reader_popBlock(void* self);  // 140c6f700
extern "C" void* Reader_pushBlock(void* self);  // 140c6f770
extern "C" unsigned int Reader_skipWhiteSpace(Struct_140c6d970* reader);  // 140c6f8b0
extern "C" int hkXmlStreamParser_advance_c0c70(Struct_140c6d970* reader);  // 140cc0c70
extern "C" void* hkXmlStreamParser_getBlockName(void* self, void* bounds);  // 140cc0d30
extern "C" int hkXmlStreamParser_getIntAttribute(void* self, void* key, void* value);  // 140cc0df0

extern "C" __int64 sub_140c6e960(Struct_140c6d970* self /* src: GUESS (medium) */) {
    Reader_pushBlock(self);
    __int64 name = Reader_getAttribute((__int64)self, (__int64)"name");
    if (!name)
        return 1;

    int version = 0;
    hkXmlStreamParser_getIntAttribute(self, "version", &version);
    __int64 parent = Reader_getAttribute((__int64)self, (__int64)"parent");

    ClassDesc desc;
    desc.version = version;
    desc.members.data = nullptr;
    desc.members.size = 0;
    desc.members.capacityAndFlags = 0x80000000;
    desc.name = name;
    desc.parent = parent;

    hkXmlStreamParser_advance_c0c70(self);
    while (Reader_skipWhiteSpace(self) == 2) {
        char tagBuf[16];
        unsigned char isMember;
        void* tag = hkXmlStreamParser_getBlockName(self, tagBuf);
        if (!*hkSubString_equals_bb490(tag, &isMember, "member"))
            break;

        __int64 memName = Reader_getAttribute((__int64)self, (__int64)"name");
        __int64 memTypeStr = Reader_getAttribute((__int64)self, (__int64)"type");
        if (!memName || !memTypeStr)
            goto fail;

        int flags = hkXmlTagfileReader_GetTypeFromName((void*)memTypeStr);
        if (flags < 0)
            goto fail;

        unsigned char isArray;
        if (*Reader_getBoolAttribute(self, &isArray, "array", 0))
            flags |= 0x10;

        int count = 0;
        hkXmlStreamParser_getIntAttribute(self, "count", &count);
        if (count > 0)
            flags |= 0x20;

        int idx = desc.members.size;
        if (idx == (desc.members.capacityAndFlags & 0x3FFFFFFF)) {
            hkArrayUtil_reserveMore((void***)&hkContainerHeapAllocator_s_alloc, &desc.members, 0x20);
            idx = desc.members.size;
        }

        MemberDesc* m = &desc.members.data[idx];
        desc.members.size = idx + 1;
        m->name = memName;
        m->flags = flags;
        m->count = count;
        m->className = Reader_getAttribute((__int64)self, (__int64)"class");
        m->unk18 = 0;
        hkXmlStreamParser_getIntAttribute(self, "count", &m->count);
        if (m->className) {
            void* ctx = self->dataWorld;
            (*(void (**)(void*, __int64))(*(char**)ctx + 0x48))(ctx, m->className);
        }
        hkXmlStreamParser_advance_c0c70(self);
    }

    unsigned int res;
    if ((unsigned int)Reader_popBlock(self) == 1) {
    fail:
        res = 1;
    } else {
        hkXmlStreamParser_advance_c0c70(self);
        void* ctx = self->dataWorld;
        (*(void (**)(void*, ClassDesc*))(*(char**)ctx + 0x18))(ctx, &desc);
        res = 0;
    }

    desc.members.size = 0;
    if (desc.members.capacityAndFlags >= 0) {
        (*(void (**)(void*, void*, unsigned int))((char*)hkContainerHeapAllocator_s_alloc + 0x20))(
            &hkContainerHeapAllocator_s_alloc,
            desc.members.data,
            (desc.members.capacityAndFlags & 0x3FFFFFFF) << 5);
    }
    return res;
}
