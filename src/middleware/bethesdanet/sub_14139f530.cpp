// name: bnet::Wallet::ListWalletsRequest::ListWalletsRequest_14139f530  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141b01680 and stores the arguments; class from url /wallet/user_wallets)
// sub_14139f530: builds the /wallet/user_wallets request. For each currency id in the caller's id list it
// appends a "currency_id" query parameter (formatted "%llu"), optionally appends "global_wallet" true/false
// (when the optional-bool a4 is set, consuming it), then initialises the request object a1 (base ctor, class
// vtable, ownership of the caller's shared handle a2) and returns a1.
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" char DAT_141b01158[];  // "/wallet/user_wallets"
extern "C" char DAT_141af4438[];  // "%llu"
extern "C" char DAT_141b010e0[];  // "currency_id"
extern "C" char DAT_141b010d0[];  // "global_wallet"
extern "C" char DAT_141836cb0[];  // "false"
extern "C" char DAT_141836cb8[];  // "true"
extern "C" char DAT_141b01680[];  // request class vtable
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

extern "C" long long* bnet_Url_Url_WithFlags(void* buf, const char* path, char amp);  // 1413e59d0
extern "C" long long* FixedString_FixedString_Format_9deb0(void* out, const char* fmt, unsigned long long v);  // 14139deb0
extern "C" void bnet_Url_AppendParameter(void* buf, const char* key, const char* val);  // 1413e5fe0
extern "C" void bnet_Wallet_ListWalletsRequest_Base_ctor(void* self, int kind, const char* path, int zero, const wchar_t* extra, char b1,
                              char b2);
extern "C" void bnet_Request_AddStandardHeaders(void* self);  // 1413d4000
extern "C" void bnet_Request_AddSessionToken(void* self, void* handle, int zero);  // 1413d48b0
extern "C" void sub_1413d4070(void* self);

#define CALL(x) do { try { x; } catch (...) { throw; } } while (0)

namespace {
struct CtrlBlock {
  void** vtbl;
  long use;
  long weak;
};
struct Handle {
  void* obj;
  CtrlBlock* ctrl;
};
struct NumStr {
  char* p;
  unsigned long long len;
  unsigned long long cap;
  unsigned long long pad;
  char flag;
};
struct UrlBuf {
  char* p;
  unsigned long long len;
  unsigned long long cap;
  unsigned long long body[503];
};
}

extern "C" void* sub_14139f530(void* a1v, Handle* a2, long long* a3, unsigned char* a4, const wchar_t* a5) {
  char* a1 = (char*)a1v;
  struct { char val; char has; } opt;
  int state = 0;
  opt.has = a4[1];
  if (opt.has) opt.val = a4[0];
  long long ids_begin = a3[0];
  long long ids_count = a3[1];
  UrlBuf url;
  long long* path = bnet_Url_Url_WithFlags(&url, str_walletUserWallets, 0x26);
  state = 1;
  long long* it = (long long*)ids_begin;
  long long* end = it + ids_count;
  if (it != end) {
    do {
      NumStr num;
      num.p = 0;
      num.len = 0;
      num.cap = 0;
      num.flag = 0;
      num.pad = 0;
      long long* s = FixedString_FixedString_Format_9deb0(&num, DAT_141af4438, *(unsigned long long*)it);
      const char* text = (const char*)s[0];
      if (s[2] == s[0]) text = (const char*)(s + 4);
      CALL(bnet_Url_AppendParameter(&url, str_currencyId, text));
      if (num.p) {
        if (g_bnet_ModDetails_dtor_pItem) {
          if (g_bnet_ModDetails_dtor_ptr) g_bnet_ModDetails_dtor_ptr(num.p);
        }
        num.p = 0;
        num.len = 0;
        num.cap = 0;
      }
      ++it;
    } while (it != end);
  }
  if (opt.has) {
    const char* b = str_false;
    if (opt.val) b = str_true;
    CALL(bnet_Url_AppendParameter(&url, str_globalWallet, b));
  }
  opt.has = 0;
  const char* ptext = (const char*)path[0];
  if (path[2] == path[0]) ptext = (const char*)(path + 4);
  CALL(bnet_Wallet_ListWalletsRequest_Base_ctor(a1, 0x13, ptext, 0, a5, 0, 0));
  if (url.p) {
    if (g_bnet_ModDetails_dtor_pItem) {
      if (g_bnet_ModDetails_dtor_ptr) g_bnet_ModDetails_dtor_ptr(url.p);
    }
    url.p = 0;
    url.len = 0;
    url.cap = 0;
  }
  *(void**)a1 = DAT_141b01680;
  bnet_Request_AddStandardHeaders(a1);
  Handle h;
  h.obj = 0;
  h.ctrl = 0;
  CtrlBlock* c = a2->ctrl;
  if (c) {
    _InterlockedIncrement(&c->use);
    c = a2->ctrl;
  }
  h.obj = a2->obj;
  h.ctrl = c;
  bnet_Request_AddSessionToken(a1, &h, 0);
  CALL(sub_1413d4070(a1));
  CtrlBlock* rel = a2->ctrl;
  if (rel) {
    if (_InterlockedExchangeAdd(&rel->use, -1) == 1) {
      ((void (*)(CtrlBlock*))rel->vtbl[0])(rel);
      if (_InterlockedExchangeAdd(&rel->weak, -1) == 1)
        ((void (*)(CtrlBlock*))rel->vtbl[1])(rel);
    }
  }
  if (a4[1]) a4[1] = 0;
  return a1;
}
