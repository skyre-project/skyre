// name: GFxActionLogger::GFxActionLogger  // src: GUESS (confidence: medium) (takes the log and the verbose flags from the character and the file name without its folder when asked)
// constructs object: caches flags from a2->vfunc_a8(), compares string a3 with name, strips directory prefix

namespace {
// Struct_140d1c500_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d1c500_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d1c500_unk00) == 0x10, "Struct_140d1c500_unk00 layout");
}

namespace {
// Struct_140d1c500_o: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GFxActionLogger at the same offsets
struct Struct_140d1c500_o {
    void* __vftable;                        // 00
    void* pLog;                        // 08
    char VerboseAction;                         // 10
    char VerboseActionErrors;                         // 11
    char UseSuffix;                         // 12
    unsigned char _pad_13[0x5];
    void* LogSuffix;  // 18
};
static_assert(sizeof(Struct_140d1c500_o) == 0x20, "Struct_140d1c500_o layout");
}

namespace {
// Struct_140d1c500_v6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d1c500_v6 {
    Struct_140d1c500_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned char stateBag[0x138];         // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* pLog;                       // 148  src: GUESS (medium)
    unsigned char _pad_150[0x2490];
    unsigned int flags;  // 25E0  src: GUESS (medium)
    unsigned char _pad_25E4[0x4];
};
static_assert(sizeof(Struct_140d1c500_v6) == 0x25E8, "Struct_140d1c500_v6 layout");
}
extern "C" void RefCountImpl_AddRef(void*);  // 140cf31e0
extern "C" void RefCountImpl_Release(void*);  // 140cf3250
extern "C" char DAT_141a28cf8[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140d1c500(Struct_140d1c500_o* self, void* character /* src: GUESS (low) */, const char* suffix /* src: GUESS (low) */) {
    Struct_140d1c500_o* o = self;
    o->__vftable = DAT_141a28cf8;
    Struct_140d1c500_v6* settings = (Struct_140d1c500_v6*)(*(void* (**)(void*))(*(char**)character + 0xa8))(character);
    o->VerboseAction = (settings->flags >> 2) & 1;
    unsigned f2 = settings->flags >> 6;
    *(const char**)&o->LogSuffix = suffix;
    o->VerboseActionErrors = ~(unsigned char)f2 & 1;
    char r;
    if (suffix) {
        void* t = (*(void* (**)(void*))(settings->vtbl)->unk08)(settings);
        const char* base = (const char*)o->LogSuffix;
        const unsigned char* p = (const unsigned char*)(*(void* (**)(void*))(*(char**)t + 0x60))(t);
        unsigned fl = settings->flags;
        long long d = (const unsigned char*)base - p;
        int c, diff;
        do {
            c = p[d];
            diff = *p - c;
            if (diff) break;
            ++p;
        } while (c);
        unsigned v = diff ? (fl >> 4) : (fl >> 3);
        r = v & 1;
    } else {
        r = 0;
    }
    o->UseSuffix = r;
    if (!((settings->flags >> 1) & 1)) {
        void* sub = &settings->stateBag;
        void* nw = (*(void* (**)(void*, int))(*(char**)sub + 0x18))(sub, 4);
        if (nw) RefCountImpl_AddRef(nw);
        void* old = settings->pLog;
        if (old) RefCountImpl_Release(old);
        settings->pLog = nw;
        if (nw) RefCountImpl_Release(nw);
    }
    bool z = o->UseSuffix == 0;
    o->pLog = settings->pLog;
    if (!z && !((settings->flags >> 5) & 1)) {
        long long n = -1;
        do { ++n; } while (suffix[n]);
        if (n > 0) {
            const char* b = (const char*)o->LogSuffix;
            const char* p = b + n;
            do {
                char ch = *p;
                if (ch == '/' || ch == '\\') {
                    *(const char**)&o->LogSuffix = p + 1;
                    return self;
                }
                --p;
            } while (p - b > 0);
        }
    }
    return self;
}
