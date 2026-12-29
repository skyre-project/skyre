// name: BSResource::LookupOrOpenLocation  // src: GUESS (confidence: medium) (looks up key in tree, opens via provider vtable slot 3 if absent, registers on success)
// sub_140ecd590: look a name/path up in the global resource-location tree (sub_140ec89c0);
// if it is not already present, ask the supplied provider (vtable slot 3) to open it and,
// on success, register the result (sub_140ec83d0). Returns 0 on success, 2 for a null name,
// otherwise the provider's error code.

namespace {
// Struct_140ecd590_provider: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ecd590_provider {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140ecd590_provider) == 0x8, "Struct_140ecd590_provider layout");
}

extern "C" char* BSResource_ScopedTableAccess_ctor(void*);  // 140ec7e70
extern "C" void sub_140ec7ee0(void*);
extern "C" void* BSResource_ID_ctor(void*, const void*);  // 140ed3e80
extern "C" bool BSResource_FindRecordAndBuildStream(void*, void*, void*);  // 140ec89c0
extern "C" void BSResource_Table_FindOrCreateRecord(void*, void*, void*);  // 140ec83d0

namespace {
// retail object 0xc0: the ctor memsets +0x8..0xb8 and writes +0xb8; its +0x8 part is the resolver state the
// callees below get (retail guard+8)
struct TreeGuard /* src: GUESS (medium) */ {
    alignas(8) char d[0xc0];  // src: GUESS (medium) (resolver state at +0x8)
    TreeGuard() { BSResource_ScopedTableAccess_ctor(this); }
    ~TreeGuard() { sub_140ec7ee0(this); }
};
typedef unsigned (*OpenFn)(long long, long long, long long, long long*, char);  // src: GUESS (medium) (provider open slot signature)
}

extern "C" unsigned sub_140ecd590(long long unusedCtx /* src: GUESS (low) */, long long name /* src: GUESS (medium) */, Struct_140ecd590_provider* provider /* src: GUESS (medium) */, void** ctx /* src: GUESS (low) */) {
    TreeGuard guard;  // src: GUESS (medium) (resolver guard object)
    char key[16];  // src: GUESS (high) (BSResource::ID buffer)
    unsigned result;  // src: GUESS (high) (return code)
    BSResource_ID_ctor(key, (const void*)name);
    result = 0;
    if (!BSResource_FindRecordAndBuildStream(guard.d + 8, key, ctx)) {
        long long out = 0;  // src: GUESS (medium) (opened handle out-param)
        if (name) {
            result = ((OpenFn)((void**)provider->unk00)[3])((long long)provider, name, (long long)ctx, &out, 0);
            if (!result)
                BSResource_Table_FindOrCreateRecord(guard.d, key, ctx);
        } else {
            result = 2;
        }
    }
    return result;
}
