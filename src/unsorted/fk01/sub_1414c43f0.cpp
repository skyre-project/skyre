// name: BSScript::Internal::`anonymous namespace'::WriteStacksFunctor::operator()  // src: LE_MAP (??RWriteStacksFunctor@?A0x961a2929@Internal@BSScript@@QAE?AW4ForEachResult@BSContainer@@IABV?$BSTSmartPointer@VStack@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_1414c43f0: writes Papyrus VM stack table entries to a save game stream
#include <intrin.h>
#include <stdint.h>
struct BSStorage;

namespace {
// Struct_1414c43f0_val: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c43f0_val {
    unsigned char _pad_0[0x80];
    unsigned int stackId;  // 80  src: GUESS (low)
    unsigned char _pad_84[0x4];
};
static_assert(sizeof(Struct_1414c43f0_val) == 0x88, "Struct_1414c43f0_val layout");
}

namespace {
struct StreamBuf {
    char pad0[0x10];
    unsigned int* writePtr;
};

struct Stream {
    void** vtbl;
    unsigned int pad8;
    bool swapEndian;
    char padD[3];
    StreamBuf* buf;
    bool useBuf;
};

struct Target;

struct SaveLogger {
    void** vtbl;
};

struct SaveContext {
    Stream* stream;
    void* unk08;
    char* unk10;
    SaveLogger* logger;
    Target* unk20;
    bool ok;
};

struct Entry {
    unsigned int key;
    unsigned int pad4;
    char* val;
    void* next;
};

struct Table {
    unsigned int pad0;
    unsigned int cap;
    char pad8[0x18];
    Entry* entries;
};
}  // namespace

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" int BSStorage_PrepareStreamBuffer(void* s, unsigned long long n);  // 1402fec00
extern "C" bool BSScript_Stack_SaveStack(void* self, BSStorage* arkStorage, void* akSaveLoadInterface, void* akVM, void* akStackCallbackSaveInterface);  // 14149f110
extern "C" bool BSScript_Stack_SaveEmptyStack(void* arkStorage, void* akSaveLoadInterface, void* akStackCallbackSaveInterface);  // 14149f530

namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

__forceinline bool WriteUInt32(SaveContext* ctx, unsigned int val) {
    bool res;
    if (ctx->ok) {
        volatile unsigned int tmp = val;
        Stream* s = ctx->stream;
        if (s->swapEndian) {
            tmp = _byteswap_ulong(tmp);
        }
        if (s->useBuf && s->buf) {
            if (BSStorage_PrepareStreamBuffer(s, 4) == 0) {
                StreamBuf* b = s->buf;
                *b->writePtr = tmp;
                b->writePtr += 1;
                res = true;
                goto done;
            }
        } else {
            typedef int (*WriteFn)(Stream*, unsigned int, volatile unsigned int*);
            if (((WriteFn)s->vtbl[5])(s, 4, &tmp) == 0) {
                res = true;
                goto done;
            }
        }
    }
    res = false;
done:
    ctx->ok = res;
    return res;
}
}  // namespace

extern "C" bool sub_1414c43f0(Table* table, SaveContext* ctx) {
    Entry* cur = nullptr;
    Entry* end = nullptr;
    Entry* base = table->entries;
    if (base) {
        end = base + table->cap;
        bool found = false;
        cur = base;
        do {
            if (cur >= end)
                break;
            if (cur->next != nullptr)
                found = true;
            else
                ++cur;
        } while (!found);
    }

    Entry* finish = base ? (base + table->cap) : nullptr;
    bool result = true;

    while (cur != finish) {
        if (!result)
            return result;

        unsigned int key = cur->key;
        result = true;
        Struct_1414c43f0_val* val = (Struct_1414c43f0_val*)cur->val;
        if (val) {
            bool w = WriteUInt32(ctx, val->stackId);
            bool ok = w && BSScript_Stack_SaveStack(cur->val, (BSStorage*)ctx->stream, ctx->unk10, ctx->logger, ctx->unk20);
            ctx->ok = ok;
            if (!ok) {
                TagScope scope(0x14);
                char buf[0x400];
                crt_sprintf_s_18990(buf, 0x400, "Failed to write stack %u to save game", key);
                typedef void (*LogFn)(SaveLogger*, const char*, unsigned int);
                ((LogFn)ctx->logger->vtbl[3])(ctx->logger, buf, 2);
                result = false;
            }
        } else {
            bool w = WriteUInt32(ctx, 0);
            bool ok = w && BSScript_Stack_SaveEmptyStack(ctx->stream, ctx->unk10, ctx->unk20);
            ctx->ok = ok;
            typedef void (*LogFn)(SaveLogger*, const char*, unsigned int);
            SaveLogger* logger = ctx->logger;
            LogFn logFn = (LogFn)logger->vtbl[3];
            if (!ok) {
                logFn(logger, "Failed to write Null stack to save game", 2);
                result = false;
            } else {
                logFn(logger, "Null stack written to save game", 1);
            }
        }

        do {
            ++cur;
        } while (cur < end && cur->next == nullptr);
    }

    return result;
}
