// name: BNETRequester::OnRequestDone  // src: GUESS (confidence: medium) (callback with result and operation: takes the pending request and queues a plain response for it)
// sub_1405f9ea0: looks up a value via sub_1405f7950 and, on success, calls sub_1405f81a0; then releases two local refs.
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" void* BSStringRecord_InitEmpty(void* p);  // 1405fbe40
extern "C" bool BNETRequestList_Take(void* self, void* key, void* out);  // 1405f7950
extern "C" void sub_1405f81a0(void* self, int v, void* out);
extern "C" char* DAT_1432049c0;

namespace {
struct Rel3 {  // src: GUESS (low)
    void* d[3];  // src: GUESS (low)
    ~Rel3() { FreeBlockAndNull(this); }
};
struct Rel4 {  // src: GUESS (low)
    void* d[4];  // src: GUESS (low)
    ~Rel4() { FreeBlockAndNull(this); }
};
}

extern "C" void sub_1405f9ea0(int value /* src: GUESS (low) */, void* key /* src: GUESS (medium) */) {
    // ONE 0x38 object at retail rsp0-0x40: resultCode (+0x0), string strA (+0x8, released last) and string strB (+0x20,
    // released first); sub_1405fbe40 initialises it to +0x2c, sub_1405f7950 fills it
    struct {
        int resultCode; /* src: GUESS (low) */
        int pad;  // src: GUESS (low)
        Rel3 strA; /* src: GUESS (low) */
        Rel3 strB; /* src: GUESS (low) */
    } o;  // src: GUESS (low)
    static_assert(sizeof(o) == 0x38, "retail size");
    BSStringRecord_InitEmpty(&o);
    if (BNETRequestList_Take(g_pRequester + 8, key, &o))
        sub_1405f81a0(g_pRequester, value, &o);
}
