// name: GameSettingCollection::GetSingleton  // src: GUESS (confidence: high) (lazily creates singleton cached in global, returns it; comment and ctor confirm)
// sub_1401499e0 -- GameSettingCollection::GetSingleton(): lazily create the global game-setting
// collection (0x140 bytes from the MemoryManager) and cache it in DAT_1431a5370.  The ctor
// chain is inlined: SettingCollectionMap base, then a case-insensitive-string hash map at +0x118
// whose bucket array (DAT_14207a7b0 entries of 8 bytes) is allocated and zeroed.
#include <string.h>
#include "mem_alloc_free_new_base.h"
#include "global_names.h"

extern "C" char  DAT_1417e06b8[];   // SettingCollectionMap<Setting>::vftable
extern "C" char  DAT_1417e03c8[];   // NiTMapBase<...>::vftable
extern "C" char  DAT_1417e0638[];   // BSTCaseInsensitiveStringMap<Setting*>::vftable
extern "C" char  DAT_1417e0768[];   // GameSettingCollection::vftable
extern "C" int   DAT_14207a7b0;     // default hash-map bucket count
extern "C" void* DAT_1431a5370;     // singleton
extern "C" long long crt_NiMalloc(long long id);  // 140eac790: NiAlloc
extern "C" void  dtor_140147940(void* map);      // NiTMapBase dtor (unwind only)

namespace {
// NiTMapBase<...> part of the map embedded at +0x118
struct NiTMapBase {
  void*  vtbl;          // +0x00
  int    bucketCount;   // +0x08
  int    pad0c;
  void** buckets;       // +0x10
  int    count;         // +0x18
  int    pad1c;
  char   inited;        // +0x20
  char   pad21[7];

  NiTMapBase(int n) {
    vtbl = NiTMapBase_DFALL_NiTMapItem_char_const_ptr64_Setting_ptr64_char_const_ptr64_Setting_ptr64_vftable;
    bucketCount = n;
    count = 0;
  }
  ~NiTMapBase() { dtor_140147940(this); }
};

// BSTCaseInsensitiveStringMap<Setting*>
struct StringMap : NiTMapBase {
  StringMap(int n) : NiTMapBase(n) {
    buckets = (void**)crt_NiMalloc(n * 8);
    memset(buckets, 0, (unsigned long long)(unsigned)bucketCount << 3);
    inited = 0;
    vtbl = BSTCaseInsensitiveStringMap_Setting_ptr64_vftable;
  }
};

// SettingCollectionMap<Setting> base part
struct SettingCollectionMap : MMObj {
  void* vtbl;                 // +0x000
  char  flag;                 // +0x008
  char  pad[0x107];
  void* f110;                 // +0x110

  SettingCollectionMap() {
    f110 = 0;
    flag = 0;
    vtbl = SettingCollectionMap_Setting_vftable;
  }
};

struct GameSettingCollection : SettingCollectionMap {
  StringMap map;              // +0x118

  GameSettingCollection(int n) : map(n) {
    vtbl = GameSettingCollection_vftable;
  }
};
}

extern "C" void* sub_1401499e0(void) {
  if (!DAT_1431a5370)
    DAT_1431a5370 = new GameSettingCollection(DAT_14207a7b0);
  return DAT_1431a5370;
}
