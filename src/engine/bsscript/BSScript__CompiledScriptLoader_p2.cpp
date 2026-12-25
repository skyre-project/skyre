// BSScript__CompiledScriptLoader: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__CompiledScriptLoader.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSScript__CompiledScriptLoader.cpp.
#include "types/_nested.h"
#include "types/BSStorage.h"
#include "types/SkyrimScript__Store.h"
#include "types/BSScript__CompiledScriptLoader.h"
#include <intrin.h>
#include "types/CompiledScriptStringTable.h"
#include "pex4_common.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <windows.h>

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x18];          // 00
};
}

namespace {
// Struct_1414a4620_InTable_e: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1414a4620_InTable_e {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_1414a4620_InTable_e) == 0x18, "Struct_1414a4620_InTable_e layout");
}

namespace {
// Struct_1414a6600_pnewFunction: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1414a6600_pnewFunction {
    unsigned char _pad_0[0x11];
    signed char unk11;                  // 11
};
static_assert(sizeof(Struct_1414a6600_pnewFunction) == 0x12, "Struct_1414a6600_pnewFunction layout");
}

namespace {
// Struct_1414a4620_out: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414a4620_out {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned char unk10[0x8];  // 10
    unsigned char unk18[0x8];  // 18
};
static_assert(sizeof(Struct_1414a4620_out) == 0x20, "Struct_1414a4620_out layout");
}
extern "C" int crt_sprintf_s_18990(char* dst, size_t cap, const char* fmt, ...);  // 140118990
extern "C" void BSScript_ErrorLogger_PostError_99f20(void*, const char*, const char*, unsigned);  // 141499f20
extern "C" int BSScript_ReadLengthPrefixedString(void*, void*, bool);  // 1402fec90
namespace {
typedef int (*RdFn)(char*, unsigned, void*);
typedef const char** (*NmFn)(char*);
}
#define RDS(s, n, p) (((RdFn)(*(const SkyrimScript__Store_vtbl**)(s))->Read)((char*)(s), (n), (p)))  // class: GUESS (confidence: medium) (read, not recorded)
#define STNAME(s) (((NmFn)(*(const SkyrimScript__Store_vtbl**)(s))->StoreName)((char*)(s)))  // class: GUESS (confidence: medium) (read, not recorded)
extern "C" unsigned char BSScript_Internal_ReadableStringTable_ReadString(void* strtab, void* store, void* outFS);  // 1414aaa10
extern "C" unsigned char BSScript_CompiledScriptLoader_ReadFunctionData(BSScript__CompiledScriptLoader* loader, void* name, void* outFn);  // 1414a6a50
extern "C" void UnlinkedTypes_Object_ClearFunctionTable(void* holder, bool freeStorage);  // 1414a72b0
extern "C" char ScatterTable_InsertOrAssign_a7aa0(void* tbl, void* key, void* val, void* unused);  // 1414a7aa0
extern "C" const char* DAT_1433d3988;
extern "C" const char* DAT_1433d39a0;
// interned "<empty state>"
namespace {
struct FsVar {
  const char* p;
  __forceinline FsVar(void* src) { BSFixedString_ctor_b1040(&p, src); }
  __forceinline ~FsVar() { BSFixedString_Release(&p); }
};
static __forceinline bool InTable(clib::BSTScatterTable* holder, unsigned h, const char* key) {
  char* ents = (char*)holder->entries;
  if (ents) {
    char* e = (char*)&((Struct_Holder_cap_el*)ents)[(h & (holder->capacity - 1))];
    for (bool z = *(unsigned long long*)&((Struct_1414a4620_InTable_e*)e)->unk10 == 0; !z; z = (e == holder->sentinel)) {
      if (*(const char**)e == key) return true;
      e = *(char**)&((Struct_1414a4620_InTable_e*)e)->unk10;
    }
  }
  return false;
}
}
#define STORE() (self->scriptStore)
#define LOGMSG(msg, sev) do { void* st_ = STORE(); \
    const char** nm_ = (const char**)((void* (*)(void*))(*(const SkyrimScript__Store_vtbl**)st_)->StoreName)(st_);  /* class: GUESS (confidence: medium) (read, not recorded) */ \
    BSScript_ErrorLogger_PostError_99f20(self->errorHandler, *nm_, (msg), (sev)); } while (0)
struct CompiledScriptStringTable;
// Opaque_1414a44e0_initVal: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414a44e0_initVal;
namespace {
// Struct_1414a44e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414a44e0_self {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    unsigned char unk18[0x1A];          // 18  src: SHAPE (embedded object: address only)
    char unk32;                         // 32
    unsigned char _pad_33[0x5];
};
static_assert(sizeof(Struct_1414a44e0_self) == 0x38, "Struct_1414a44e0_self layout");
}
extern "C" bool CompiledScriptLoader_SkipDocString(CompiledScriptStringTable* strtab, void* store);
extern "C" int crt_atexit(void (*func)(void));
extern "C" void crt_Init_thread_footer(void* guard);
extern "C" void crt_Init_thread_header(void* guard);
extern "C" void AtExit_BSFixedString_41290();
extern "C" int DAT_1421a3cb8;
extern "C" char DAT_1421a3cb0[];
extern "C" unsigned int DAT_14369a278;
namespace {
struct InitFooter {
    int* g;
    ~InitFooter() { crt_Init_thread_footer(g); }
};
}

// sub_1414a4620  name: BSScript::CompiledScriptLoader::ReadHeader  // src: LE_MAP (?ReadHeader@CompiledScriptLoader@BSScript@@IAE_NAAUObject@UnlinkedTypes@2@@Z, matched by unique string "Version number is too new. Expected %u.%u or low...")
// sub_1414a4620 -- CompiledScriptLoader::ReadHeader(this, UnlinkedTypes::Object* out) -> bool: reads the 32-bit magic (0xFA57C0DE in
// either byte order; a swapped file flips the store's byte-swap flag at store+0xC), u8 major -> loader+0x30, u8 minor -> loader+0x31
// (rejects > 3.2 "too new" / < 3.0 "too old"), u16 game id (must be 1), u64 compile time -> out+8 and three u16-length strings
// (source file -> out+0, user -> out+0x10, machine -> out+0x18). Problems are logged at severity 3 against the store's name.
bool BSScript__CompiledScriptLoader::ReadHeader(char* out) {
    SKD_FN(1414a4620);
  SkyrimScript__Store* store = this->scriptStore;  // src: GUESS (medium)
  bool ok = true;
  volatile unsigned magic = 0;  // src: GUESS (medium)
  unsigned rawMagic;  // src: GUESS (medium)
  unsigned short gameIdRaw;  // src: GUESS (medium)
  unsigned long long compileTimeRaw;  // src: GUESS (medium)
  unsigned char majorByte, minorByte;  // src: GUESS (medium)
  volatile unsigned short gidSwap;  // src: GUESS (low)
  char msgBufTooNew[0x400], msgBufTooOld[0x400], msgBufGameId[0x420];  // src: GUESS (medium)
  const char* msg;  // src: GUESS (medium)
  const char** storeName;  // src: GUESS (medium)
  if (RDS(store, 4, &rawMagic)) goto L14;
  magic = rawMagic;
  if (store->swapBytes) magic = _byteswap_ulong(magic);
  if (magic != 0xFA57C0DE) {
    char* store2 = (char*)this->scriptStore;  // src: GUESS (medium)
    magic = _byteswap_ulong(magic);
    if (magic != 0xFA57C0DE) {
      storeName = STNAME(store2);
      msg = "Magic number doesn't match, file is not a compiled script.";
      goto L16;
    }
    ((SkyrimScript__Store*)store2)->swapBytes = ((SkyrimScript__Store*)store2)->swapBytes == 0;
  }
  {
    int rc = ((int (*)(char *, unsigned int, void *))(*(const BSStorage_vtbl**)((char*)this->scriptStore))->Read)((char*)this->scriptStore, 1, &majorByte);  // src: GUESS (medium)
    store = this->scriptStore;
    if (rc) goto L15;
  }
  this->majorVersion = majorByte;
  if (RDS(store, 1, &minorByte)) {
  L14:
    store = this->scriptStore;
  L15:
    storeName = STNAME(store);
    msg = "Error reading script header from store.";
    goto L16;
  }
  {
    unsigned char major = this->majorVersion;  // src: GUESS (high)
    unsigned char minor = minorByte;  // src: GUESS (high)
    this->minorVersion = minorByte;
    if (major <= 3 && (major != 3 || minor <= 2)) goto L17;
    crt_sprintf_s_18990(msgBufTooNew, 0x400, "Version number is too new. Expected %u.%u or lower, found %u.%u", 3, 2, (unsigned)major, (unsigned)minor);
    storeName = STNAME((char*)this->scriptStore);
    msg = msgBufTooNew;
  }
L16:
  BSScript_ErrorLogger_PostError_99f20(this->errorHandler, *storeName, msg, 3);
  ok = false;
L17:
  {
    unsigned char major = this->majorVersion;  // src: GUESS (high)
    char *store1, *store2, *store3;  // src: GUESS (medium)
    bool swapped;  // src: GUESS (medium)
    unsigned short gameId;  // src: GUESS (medium)
    int rc;  // src: GUESS (low)
    if (major < 3) {
      crt_sprintf_s_18990(msgBufTooOld, 0x400, "Version number is too old. Expected 3.0 or higher, found %u.%u", (unsigned)major, (unsigned)(unsigned char)this->minorVersion);
      storeName = STNAME((char*)this->scriptStore);
      msg = msgBufTooOld;
    L33:
      BSScript_ErrorLogger_PostError_99f20(this->errorHandler, *storeName, msg, 3);
      return false;
    }
    if (ok) {
      store1 = (char*)this->scriptStore;
      if (((int (*)(char *, unsigned int, void *))(*(const BSStorage_vtbl**)store1)->Read)(store1, 2, &gameIdRaw)) goto L31;
      swapped = ((SkyrimScript__Store*)store1)->swapBytes != 0;
      gameId = gameIdRaw;
      gidSwap = gameIdRaw;
      if (swapped) {
        gidSwap = _rotr16(gidSwap, 8);
        gameId = gidSwap;
      }
      if (gameId != 1) {
        crt_sprintf_s_18990(msgBufGameId, 0x400, "Game ID number doesn't match. Expected 0x%Xh found 0x%Xh", 1, (unsigned)gameId);
        storeName = STNAME((char*)this->scriptStore);
        msg = msgBufGameId;
        goto L33;
      }
      store2 = (char*)this->scriptStore;
      if (((int (*)(char *, unsigned int, void *))(*(const BSStorage_vtbl**)store2)->Read)(store2, 8, &compileTimeRaw)) goto L31;
      ((Struct_1414a4620_out*)out)->unk08 = compileTimeRaw;
      if (((SkyrimScript__Store*)store2)->swapBytes) ((Struct_1414a4620_out*)out)->unk08 = _byteswap_uint64(((Struct_1414a4620_out*)out)->unk08);
      rc = BSScript_ReadLengthPrefixedString(this->scriptStore, out, true);
      store3 = (char*)this->scriptStore;
      if (rc) goto L32;
      rc = BSScript_ReadLengthPrefixedString(store3, (char*)&((Struct_1414a4620_out*)out)->unk10[0], true);
      store3 = (char*)this->scriptStore;
      if (rc) goto L32;
      if (BSScript_ReadLengthPrefixedString(store3, (char*)&((Struct_1414a4620_out*)out)->unk18[0], true)) {
      L31:
        store3 = (char*)this->scriptStore;
      L32:
        storeName = STNAME(store3);
        msg = "Error reading script header from store.";
        goto L33;
      }
    }
  }
  return ok;
}

// sub_1414a6600  name: BSScript::CompiledScriptLoader::ReadState  // src: LE_MAP (?ReadState@CompiledScriptLoader@BSScript@@IAE_NAAVBSFixedStringCI@@AAV?$BSTScrapHashMap@VBSFixedStringCI@@PAVFunction@UnlinkedTypes@BSScript@@@@1@Z, matched by unique string "Static functions may only exist in the empty sta...")
// sub_1414a6600 -- CompiledScriptLoader::ReadState(loader, BSFixedString* nameOut, StateHolder* fns, StateHolder* statics).
// Reads a state name (string index), a u16 function count and {name, function body} pairs.  The state's own functions go into
// `fns` (table at +8: an object State, or the instance-function holder for the empty state); static (global) functions go
// into `statics` and are only legal in the empty state.  Duplicates and a static outside the empty state are warnings
// (severity 2); read failures are errors (severity 3) and make the result false.  The empty state's name is replaced by
// "<empty state>" for message text.
unsigned char BSScript__CompiledScriptLoader::ReadState(void* arsName /* name src: FO4_PDB */, char* arState /* name src: FO4_PDB */, char* arStaticFunctions /* name src: FO4_PDB */) {
    SKD_FN(1414a6600);
  BSScript__CompiledScriptLoader* const self = this;
  unsigned char ok = 1;
  CompiledScriptStringTable* strtab = (CompiledScriptStringTable*)self->readableStringTable;  // src: GUESS (medium) string table used for name reads
  if (!BSScript_Internal_ReadableStringTable_ReadString(strtab, STORE(), arsName)) {
    LOGMSG("Error reading state name from store.", 3);
    ok = 0;
  }
  UnlinkedTypes_Object_ClearFunctionTable(arStaticFunctions, false);
  UnlinkedTypes_Object_ClearFunctionTable(arState, false);
  FsVar stName(arsName);  // src: GUESS (medium) state name
  volatile char isEmpty = 0;  // src: GUESS (high) set when state name is the empty string
  if (stName.p == g_BSScript_CompiledScriptLoader_BSFixedString) {
    BSFixedString_assign_b11e0(&stName.p, &g_strEmptyState);
    isEmpty = 1;
  }
  unsigned short cnt16 = 0;  // src: GUESS (medium) u16 function count
  unsigned count;  // src: GUESS (medium) raw count read from store
  if (ok) {
    SkyrimScript__Store* st = (SkyrimScript__Store*)STORE();  // src: GUESS (confidence: medium) (read off the code: st -> SkyrimScript__Store)
    if (st->Read(2, &count)) {
      LOGMSG("Error reading state function count from store.", 3);
      ok = 0;
    } else {
      cnt16 = count;
      if (st->swapBytes) cnt16 = _rotr16(cnt16, 8);
    }
  }
  FsVar fnName(InputEvent_QUserEvent_7eed0());  // src: GUESS (medium) current function name
  unsigned i = 0;  // src: GUESS (medium) loop index
  unsigned n;  // src: GUESS (medium) loop bound
  char ins1, ins2;
  char buf[0x400];  // src: GUESS (medium) duplicate-function message buffer
  char buf2[0x400];  // src: GUESS (medium) duplicate-static message buffer
  unsigned h1, h2;  // src: GUESS (medium) name hashes
  char* pnewFunction /* name src: FO4_PDB */;  // name was: fnp (GUESS medium) function body object
  const char** nmp;  // src: GUESS (medium) state name for message text
  const char* msg;  // src: GUESS (medium) message text
  if (!ok) goto done;
  n = cnt16;
  count = cnt16;
head:
  if (i >= n) goto done;
  pnewFunction = 0;
  if (BSScript_Internal_ReadableStringTable_ReadString(strtab, STORE(), &fnName.p)) goto post;
  LOGMSG("Error reading function name from store.", 3);
bad:
  ok = 0;
next16:
  ++i;
  n = count;
  if (ok) goto head;
done:
  return ok;
post:
  if (!BSScript_CompiledScriptLoader_ReadFunctionData(self, &fnName.p, &pnewFunction)) goto bad;
  if (!pnewFunction) goto bad;
  ok = 1;
  BSCRC32_CRC_8Bytes(&h1, (unsigned long long)fnName.p);
  if (InTable((clib::BSTScatterTable*)arState, h1, fnName.p)) {
    crt_sprintf_s_18990(buf, 0x400, "Duplicate function \"%s\" in state \"%s\"", fnName.p, stName.p);
    SkyrimScript__Store* st = (SkyrimScript__Store*)STORE();
    nmp = (const char**)st->StoreName();
    msg = buf;
    goto log2;
  }
  if (((Struct_1414a6600_pnewFunction*)pnewFunction)->unk11) {
    BSCRC32_CRC_8Bytes(&h2, (unsigned long long)fnName.p);
    if (InTable((clib::BSTScatterTable*)arStaticFunctions, h2, fnName.p)) {
      crt_sprintf_s_18990(buf2, 0x400, "Duplicate static function \"%s\"", fnName.p);
      SkyrimScript__Store* st = (SkyrimScript__Store*)STORE();
      nmp = (const char**)st->StoreName();
      msg = buf2;
      goto log2;
    }
  }
  if (isEmpty) {
    if (!((Struct_1414a6600_pnewFunction*)pnewFunction)->unk11) goto inst;
    ScatterTable_InsertOrAssign_a7aa0(arStaticFunctions + 8, &fnName.p, &pnewFunction, &ins1);
    ++i;
    n = count;
    strtab = (CompiledScriptStringTable*)self->readableStringTable;
    goto head;
  }
  if (!((Struct_1414a6600_pnewFunction*)pnewFunction)->unk11) {
inst:
    ScatterTable_InsertOrAssign_a7aa0(arState + 8, &fnName.p, &pnewFunction, &ins2);
    strtab = (CompiledScriptStringTable*)self->readableStringTable;
    goto next16;
  }
  {
    SkyrimScript__Store* st = (SkyrimScript__Store*)STORE();
    nmp = (const char**)st->StoreName();
  }
  msg = "Static functions may only exist in the empty state";
log2:
  BSScript_ErrorLogger_PostError_99f20(self->errorHandler, *nmp, msg, 2);
  ++i;
  n = count;
  strtab = (CompiledScriptStringTable*)self->readableStringTable;
  goto head;
}

// sub_1414a44e0  name: BSScript::CompiledScriptLoader::LookupName  // src: GUESS (confidence: low) (string-table lookup returns bool, copies a lazily-initialized static BSFixedString into out; class i)
// Thread-safe lazy init + store lookup (magic-static pattern) for sub_1414a44e0.
bool BSScript__CompiledScriptLoader::LookupName(char** out /* src: GUESS (medium) */) {
    SKD_FN(1414a44e0);
    Struct_1414a44e0_self* self /* src: GUESS (medium) */ = (Struct_1414a44e0_self*)this;
    unsigned char flags = self->unk32 & 3;  // src: GUESS (medium)
    if (flags == 3)
        return ((bool (*)(CompiledScriptStringTable* strtab, void* store, void* out))BSScript_Internal_ReadableStringTable_ReadString)((CompiledScriptStringTable*)&self->unk18, self->unk10, out);
    bool found = CompiledScriptLoader_SkipDocString((CompiledScriptStringTable*)&self->unk18, self->unk10);  // src: GUESS (medium)
    ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) (TEB thread-local storage pointer)
    int cur = tls[g_tls_index]->initThreadEpoch;  // src: GUESS (low)
    if (BSFixedString_QEmptyString_guard > cur) {
        crt_Init_thread_header(&BSFixedString_QEmptyString_guard);
        if (BSFixedString_QEmptyString_guard == -1) {
            // Guard released by the footer's destructor after init completes.
            InitFooter footer = { &BSFixedString_QEmptyString_guard };  // src: GUESS (medium)
            Opaque_1414a44e0_initVal* initVal = (Opaque_1414a44e0_initVal*)((void* (*)())InputEvent_QUserEvent_7eed0)();  // src: GUESS (low)
            ((void* (*)(void* dst, void* src))BSFixedString_ctor_b1040)(BSFixedString_QEmptyString_empty, initVal);
            crt_atexit(AtExit_BSFixedString_41290);
        }
    }
    ((void* (*)(void* self, void* other))BSFixedString_assign_b11e0)(out, BSFixedString_QEmptyString_empty);
    return found;  // src: GUESS (low)
}
