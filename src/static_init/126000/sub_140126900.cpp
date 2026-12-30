// name: LoadMarketplaceResource  // src: GUESS (confidence: medium) (builds "Interface/marketplace/%s" path, opens and reads file, parses via sub_1415d4dc0, appends node)
// sub_140126900 -- load a marketplace interface resource and append it to a list.
// Builds the path "Interface/marketplace/<name>", opens it through the file layer (flags
// |= 0xe on the opened stream), reads the whole file into a MemoryManager buffer, and parses
// it with the format helper. On success a 0x38-byte node { int id; BSString name; void*
// buffer; u32 size; void* parsed; node* next } is allocated and appended to the singly
// linked list whose head is *listHead; otherwise the buffer is freed. The path string and
// the file reference (refcount in the high bits of the stream's flag dword, deleted via its
// vtable when the last reference drops) are released on exit. Returns the new node or null.

#include "mem_init_alloc_free_fld.h"

namespace {
// Struct_140126900_f: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140126900_f {
    unsigned char _pad_0[0x8];
    unsigned int fileSize;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char flags;                // 10  src: GUESS (medium)
    unsigned char _pad_11[0x3];
};
static_assert(sizeof(Struct_140126900_f) == 0x14, "Struct_140126900_f layout");
}

struct BSStr {
    char*    data;
    unsigned lencap;
};

namespace {
struct PathStr {                      // BSString with MemoryManager-owned buffer
    char*    data;
    unsigned lencap;
    ~PathStr() { if (data != 0) MMFree(data); }
};
}  // namespace

namespace {
struct FileRef {                      // intrusive stream reference
    char* f;
    ~FileRef() {
        if (f != 0) {
            unsigned* flags = (unsigned*)(f + 0x10);
            unsigned old = *flags;
            unsigned neu;
            for (;;) {
                neu = old - 0x1000;
                unsigned seen = (unsigned)_InterlockedCompareExchange((long*)flags, (long)neu, (long)old);
                if (seen == old) break;
                old = seen;
            }
            if ((neu & 0xfffff000) == 0)
                ((void (*)(void*, int))(*(void***)f)[0])(f, 1);
        }
    }
};
}  // namespace

extern "C" void  FormatString_27190(void* dst, const char* fmt, ...);  // 140127190: BSString::Format
extern "C" int   BSResource_OpenFileAtLocation(const char* path, FileRef* out, int, int);  // 140eceac0: open stream
extern "C" void* DecodeImageFromMemory(const char* name, void* buf, unsigned long long size);  // 1415d4dc0: parse resource
extern "C" bool  BSString_Set_0d710(void*, const char*, unsigned);  // 14010d710: BSString::Set

namespace {
struct MarketNode : MMObj {
    int      id;
    BSStr    name;
    char*    buf;
    unsigned long long size;
    void*    parsed;
    MarketNode* next;
    MarketNode(int i, const char* nm, char* b, unsigned long long sz, void* p) {
        id = i;
        name.data = 0;
        name.lencap = 0;
        BSString_Set_0d710(&name, nm, 0);
        buf = b;
        size = sz;
        parsed = p;
        next = 0;
    }
};
}  // namespace

extern "C" MarketNode* sub_140126900(int id, const char* name, MarketNode** listHead)
{
    MarketNode* result = 0;
    FileRef file;
    file.f = 0;
    PathStr path;
    path.data = 0;
    path.lencap = 0;
    FormatString_27190(&path, "Interface/marketplace/%s", name);
    if (BSResource_OpenFileAtLocation(path.data ? path.data : "", &file, 0, 0) == 0) {
        unsigned* flags = (unsigned*)(file.f + 0x10);
        for (;;) {
            unsigned old = *flags;
            if ((unsigned)_InterlockedCompareExchange((long*)flags, (long)(old | 0xe), (long)old) == old)
                break;
        }
        if (((int (*)(void*))(*(void***)file.f)[1])(file.f) == 0) {
            unsigned long long size = *(unsigned*)&((Struct_140126900_f*)file.f)->fileSize;
            if (size != 0) {
                char* buf = (char*)MMAlloc(size);
                if (buf != 0) {
                    unsigned long long got = 0;
                    void* parsed;
                    if ((((Struct_140126900_f*)file.f)->flags & 1) == 0
                        && ((int (*)(void*, void*, unsigned long long, unsigned long long*))
                                (*(void***)file.f)[6])(file.f, buf, size, &got) == 0
                        && got == size
                        && (parsed = DecodeImageFromMemory(name, buf, size)) != 0) {
                        result = new MarketNode(id, name, buf, size, parsed);
                        if (*listHead == 0) {
                            *listHead = result;
                        } else {
                            MarketNode* tail = *listHead;
                            while (tail->next != 0) tail = tail->next;
                            tail->next = result;
                        }
                    } else {
                        MMFree(buf);
                    }
                }
            }
        }
    }
    return result;
}
