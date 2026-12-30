// name: WriteSystemApiEntriesJSON  // src: GUESS (confidence: low) (writes "system_id", "api_version", "add" and "remove" keys per 0x68-byte entry into a JSON writer)
// sub_141389c40: serializes an array of 0x68-byte system/api entries (system_id, api_version, add/remove u16 lists) into a JSON writer
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_141389c40_cur_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141389c40_cur_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x60];
};
static_assert(sizeof(Struct_141389c40_cur_el) == 0x68, "Struct_141389c40_cur_el layout");
}

namespace {
// Struct_141389c40_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141389c40_cur {
    unsigned char _pad_0[0x20];
    unsigned long long addCount;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x40];
    unsigned char nextEntry[0x8];  // 68  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141389c40_cur) == 0x70, "Struct_141389c40_cur layout");
}

namespace {
// Struct_141389c40_v6: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141389c40_v6 {
    unsigned char _pad_0[0x68];
    unsigned long long nextCount;  // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_141389c40_v6) == 0x70, "Struct_141389c40_v6 layout");
}

namespace {
struct Buf;
struct Q;
}

extern "C" Buf* FixedString_Append_8b8d0(Buf* self, const char* s);  // 14128b8d0
extern "C" void* JsonWriter_ctor_ffec0(char* self);  // 1412ffec0
extern "C" void* FixedString_FixedString_Format_fff60(void* a1, int a2, __int64 aw3, __int64 aw4);  // 1412fff60
extern "C" void JsonWriter_WriteKey(void* out, const void* mid);  // 1413005b0
extern "C" void JsonWriter_BeginMember(char* self);  // 1413006c0
extern "C" char JsonWriter_BeginArray_Named(char* self, const char* text);  // 141300c80
extern "C" char JsonWriter_BeginArray(char* self);  // 141300d00
extern "C" long long JsonWriter_EndArray(long long* writer);  // 141300d40
extern "C" void JsonWriter_EndObject(Q* self);  // 1413010b0
extern "C" char JsonWriter_BeginObject_AsMember(char* self);  // 141301190
extern "C" unsigned long long* FixedString_assign_Move_28600(unsigned long long* dst, unsigned long long* other);  // 141328600
extern "C" void JsonWriter_WriteUInt16(Buf* a1, unsigned short number);  // 141389a40

extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

extern "C" void bnet_TextBuffers_Clear(void*);  // 14128b600: destructor of the result

namespace {

struct OutGuard {
    void* p;
    unsigned int* flag;  // bit 0: the result is built
    bool isReturned = false;  // then it belongs to the caller
    __forceinline OutGuard(void* a1, unsigned int* f) : p(a1), flag(f) {
        *flag = 0;
        JsonWriter_ctor_ffec0((char*)p);
        *flag = 1;
    }
    __forceinline ~OutGuard() {
        if (!isReturned && (*flag & 1)) {
            *flag &= ~1u;
            bnet_TextBuffers_Clear(p);
        }
    }
};

struct SmallStr {
    char* data;
    uint64_t f8;
    char* cap_ptr;
    uint64_t len;
    char inline_buf[0x708];

    __forceinline SmallStr() : data(0), f8(0), cap_ptr(0), len(0) {
        inline_buf[0] = 0;
    }
    __forceinline SmallStr(int id) {
        FixedString_FixedString_Format_fff60(this, id, 0, 0);
    }
    __forceinline ~SmallStr() {
        if (data && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(data);
        }
    }
    __forceinline const char* c_str() const {
        return (cap_ptr != data) ? data : inline_buf;
    }
};

struct U16Vec {
    uint16_t* data;
    uint16_t* cap_ptr;
    uint64_t f10;
    uint64_t len;
    uint16_t inline_buf[4];
};

struct Entry {
    uint16_t sys_id;
    uint16_t api_ver;
    uint32_t pad4;
    U16Vec add_vec;
    U16Vec rem_vec;
};

struct EntryList {
    Entry* data;
    uint64_t count;
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_141389c40(void* writer /* src: GUESS (medium) */, EntryList* entries /* src: GUESS (medium) */) {
    unsigned int nrvo = 0;
    OutGuard guard(writer, &nrvo);

    JsonWriter_BeginArray((char*)writer);

    Entry* cur = entries->data;
    Entry* end = (Entry*)((Struct_141389c40_cur_el*)cur)[entries->count].unk00;
    if (cur != end) {
        uint64_t* cursorBase = &((Struct_141389c40_cur*)cur)->addCount;
        do {
            JsonWriter_BeginObject_AsMember((char*)writer);
            int sys_id = cur->sys_id;
            JsonWriter_BeginMember((char*)writer);
            JsonWriter_WriteKey(writer, "system_id");
            {
                SmallStr s;
                {
                    SmallStr tmp(sys_id);
                    FixedString_assign_Move_28600((unsigned long long*)&s, (unsigned long long*)&tmp);
                    if (tmp.data) {
                        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                            g_bnet_ModDetails_dtor_ptr(tmp.data);
                        }
                        tmp.data = 0;
                        tmp.f8 = 0;
                        tmp.cap_ptr = 0;
                    }
                }
                FixedString_Append_8b8d0((Buf*)writer, s.c_str());
            }

            int api_ver = *((uint16_t*)cursorBase - 15);
            JsonWriter_BeginMember((char*)writer);
            JsonWriter_WriteKey(writer, "api_version");
            {
                SmallStr tmp2(api_ver);
                FixedString_Append_8b8d0((Buf*)writer, tmp2.c_str());
            }

            JsonWriter_BeginArray_Named((char*)writer, "add");
            uint16_t* addBegin = (uint16_t*)(cursorBase + 1);
            uint16_t* addFirst = (uint16_t*)cursorBase[-3];
            uint16_t* addEnd;
            if (addFirst != (uint16_t*)cursorBase[-2]) {
                addBegin = addFirst;
                addEnd = addFirst + cursorBase[0];
            } else {
                addEnd = (uint16_t*)cursorBase + cursorBase[0] + 4;
            }
            size_t addIndex = 0;
            uint64_t addCount = ((uint64_t)((char*)addEnd - (char*)addBegin + 1)) >> 1;
            if (addBegin > addEnd) {
                addCount = 0;
            }
            if (addCount) {
                do {
                    JsonWriter_WriteUInt16((Buf*)writer, *addBegin++);
                    ++addIndex;
                } while (addIndex != addCount);
            }
            JsonWriter_EndArray((long long*)writer);

            JsonWriter_BeginArray_Named((char*)writer, "remove");
            uint16_t* removeFirst = (uint16_t*)cursorBase[3];
            uint16_t* removeBegin = removeFirst;
            uint16_t* removeEnd;
            if (removeFirst == (uint16_t*)cursorBase[4]) {
                removeBegin = (uint16_t*)(cursorBase + 7);
                removeEnd = (uint16_t*)cursorBase + cursorBase[6] + 0x1c;
            } else {
                removeEnd = removeFirst + cursorBase[6];
            }
            size_t removeIndex = 0;
            uint64_t removeCount = ((uint64_t)((char*)removeEnd - (char*)removeBegin + 1)) >> 1;
            if (removeBegin > removeEnd) {
                removeCount = 0;
            }
            if (removeCount) {
                do {
                    JsonWriter_WriteUInt16((Buf*)writer, *removeBegin++);
                    ++removeIndex;
                } while (removeIndex != removeCount);
            }
            JsonWriter_EndArray((long long*)writer);
            JsonWriter_EndObject((Q*)writer);

            cur = (Entry*)((Struct_141389c40_cur*)cur)->nextEntry;
            cursorBase = &((Struct_141389c40_v6*)cursorBase)->nextCount;
        } while (cur != end);
    }

    JsonWriter_EndArray((long long*)writer);
    guard.isReturned = true;
    return writer;
}
