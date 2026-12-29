// name: BSResource::TraverseNameTextList<<lambda_6be0af57ac5281b78c979d0b38b3bdf5> >  // src: FO4_PDB (??$TraverseNameTextList@V<lambda_6be0af57ac5281b78c979d0b38b3bdf5>@@@BSResource@@YAXPEBDAEBV<lambda_6be0af57ac5281b78c979d0b38b3bdf5>@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 18.3, 3.1 above the next one)
#include "types/Struct_140ecff70.h"
#include "types/BSResource__Location.h"
#include "global_names.h"  // global names

// Opaque_140ecff70_trav: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ecff70_trav;
extern "C" char* BSResource_ScopedTableAccess_ctor(void*);  // 140ec7e70
extern "C" void sub_140ec7ee0(void*);
extern "C" void* BSResource_EntryDB_GetSingleton();  // 140ed2f00
extern "C" void sub_140ed08e0(void*, void*);
extern "C" long long DAT_14331b550;
extern "C" char vtbl_141a44c70[];
extern "C" char vtbl_141a44e48[];
extern "C" char vtbl_141a44bf8[];
extern "C" char vtbl_1417ff5b8[];

namespace {
struct LocTree {
    void** vt;
    char flag;
    char pad[7];
    void* a;
    long long b;
    LocTree(void* aa) {
        vt = (void**)vtbl_141a44c70;
        flag = 0;
        a = aa;
        b = g_pBSResource_Location_6;
    }
    ~LocTree() {
        vt = (void**)vtbl_1417ff5b8;
        if (flag) ((void (*)(void*))((const BSResource__Location_vtbl*)vtbl_1417ff5b8)->DoUnmount)(this);  // class: GUESS (confidence: medium) (read, not recorded)
    }
};
struct Trav {
    void** vt;
    char sub[0xC0];
    void* a;
    void* b;
    int c;
    void* d;
    void* e;
    Trav(void* aa) {
        vt = (void**)vtbl_141a44e48;
        BSResource_ScopedTableAccess_ctor(sub);
        a = aa;
        b = 0;
        c = 0;
        d = 0;
        e = BSResource_EntryDB_GetSingleton();
    }
    ~Trav() {
        vt = (void**)vtbl_141a44e48;
        sub_140ec7ee0(sub);
        vt = (void**)vtbl_141a44bf8;
    }
};
}

// Splits a comma-separated string into tokens, passing each to sub_140ed08e0, then runs a traversal on the last token.
extern "C" void sub_140ecff70(const char* text /* src: GUESS (medium) */, Struct_140ecff70* ctx /* src: GUESS (low) */) {
    char token[0x110];  // src: GUESS (medium)
    char* out = 0;  // src: GUESS (medium)
    int ch = 0;  // src: GUESS (high)
    int state = 0;  // src: GUESS (high)
    // state 0: skip leading blanks/tabs; state 1: copy token chars until ',' or end
    for (;;) {
        switch (state) {
        case 0:
            ch = *text++;
            if (!ch) return;
            if (ch != 9 && ch != 0x20) {
                state = 1;
                out = token;
            }
            break;
        case 1:
            if (!ch) goto done;
            if (ch == 0x2c) {
                *out = 0;
                sub_140ed08e0(ctx, token);
                state = 0;
                break;
            }
            *out++ = ch;
            ch = *text++;
            break;
        }
    }
done:
    *out = 0;
    LocTree tree((void*)ctx->unk08);
    Trav t((void*)ctx->unk00);
    Opaque_140ecff70_trav* trav = (Opaque_140ecff70_trav*)&t;  // src: GUESS (medium)
    ((void (*)(void*, char*, void*))(*(const BSResource__Location_vtbl**)&tree)->DoTraversePrefix)(&tree, token, trav);  // class: RECORDED (memory, call not seen)
}
