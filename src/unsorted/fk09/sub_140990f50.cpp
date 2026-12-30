// name: MainMenu_FillCharacterArray  // src: GUESS (confidence: medium) (iterates scatter table, skips entries with empty text, sets text/id/flags on a GFx object and PushBa)
// sub_140990f50: populate GFxValue array from scatter table of (id, flags, text) entries
#include <stdint.h>

namespace {
// Struct_140990f50_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140990f50_arr {
    unsigned char _pad_0[0x30];
    void* objectInterface;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x8];
    void* arrayHandle;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_140990f50_arr) == 0x48, "Struct_140990f50_arr layout");
}

extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, void* t, void* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_PushBack(void* a, void* obj, void* c);  // 140cf6ab0
extern "C" bool GFxValue_ObjectInterface_SetMember(void* self, void* slot2, const void* key, void* arg, char resolve);  // 140cf8350
extern "C" long long BSFixedString_length(void* self);  // 140eb1380

namespace {

struct GFxValue {
    void* objInterface;
    unsigned int type;
    unsigned int pad0C;
    union {
        int* str;
        double num;
        char* obj;
    } val;

    __forceinline GFxValue(int* s) : objInterface(nullptr), type(4), val{s} {}

    __forceinline ~GFxValue() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(objInterface, this, val.str);
            objInterface = nullptr;
        }
    }

    __forceinline void SetNumber(double d) {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(objInterface, this, val.str);
            objInterface = nullptr;
        }
        type = 3;
        val.num = d;
    }

    __forceinline void SetMember(const char* name, GFxValue* v) {
        GFxValue_ObjectInterface_SetMember(objInterface, val.obj, name, v, (type & 0x8F) == 8);
    }
};

struct TableEntry {
    uint64_t key;
    int* text;
    void* next;
};

struct Iter {
    TableEntry* cur;
    TableEntry* end;
};

struct Table {
    uint32_t pad00;
    uint32_t cap;
    uint64_t pad08;
    uint64_t pad10;
    uint64_t pad18;
    TableEntry* entries;
};

struct Context {
    void*** movie;
    GFxValue* entryObj;
    GFxValue* idVal;
    GFxValue* flagsVal;
    char* arrObj;
};

}  // namespace

extern "C" char sub_140990f50(Table* table, Context* ctx) {
    TableEntry* cur = nullptr;
    TableEntry* end = nullptr;
    TableEntry* entries = table->entries;
    if (entries) {
        end = entries + table->cap;
        bool found = false;
        cur = entries;
        do {
            if (cur >= end)
                break;
            if (cur->next)
                found = true;
            else
                ++cur;
        } while (!found);
    }
    TableEntry* stop = entries ? (entries + table->cap) : nullptr;
    if (cur == stop)
        return 1;

    do {
        uint64_t key = cur->key;
        uint64_t hi = key >> 32;
        if ((unsigned int)BSFixedString_length(&cur->text)) {
            void* m = *ctx->movie;
            (*(void (**)(void*, GFxValue*, void*, void*, int))(*(char**)m + 0x68))(
                m, ctx->entryObj, nullptr, nullptr, 0);
            {
                GFxValue textVal(cur->text);
                ctx->entryObj->SetMember("text", &textVal);
            }
            ctx->idVal->SetNumber((double)(uint32_t)key);
            ctx->entryObj->SetMember("id", ctx->idVal);
            ctx->flagsVal->SetNumber((double)(int64_t)hi);
            ctx->entryObj->SetMember("flags", ctx->flagsVal);
            Struct_140990f50_arr* arr = (Struct_140990f50_arr*)ctx->arrObj;
            GFxValue_ObjectInterface_PushBack(arr->objectInterface, arr->arrayHandle, ctx->entryObj);
        }
        do {
            ++cur;
        } while (cur < end && !cur->next);
    } while (cur != stop);

    return 1;
}
