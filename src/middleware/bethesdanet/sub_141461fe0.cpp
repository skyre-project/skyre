// name: bnet::HandshakeBuffers::~HandshakeBuffers  // src: GUESS (confidence: medium) (Clears three owned buffers {begin,end,cap} at +0x98, +0x50 and +0x0 of the object, releasing each through the optional free hook (DAT_143356368 enables))
// locals: src: GUESS (confidence: medium) (named from their use)
// Clears three owned buffers {begin,end,cap} at +0x98, +0x50 and +0x0 of the object, releasing each through the
// optional free hook (DAT_143356368 enables, DAT_143356370 is the callback).
#include "global_names.h"  // global names
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

#define RELEASE(p) do { if (g_bnet_ModDetails_dtor_pItem) { if (g_bnet_ModDetails_dtor_ptr) g_bnet_ModDetails_dtor_ptr(p); } } while (0)

extern "C" void sub_141461fe0(void** a) {
  try {
    void* b = a[0x13];
    if (b != a[0x14])
      a[0x14] = b;
    a[0x16] = 0;
    if (b) {
      RELEASE(b);
      a[0x13] = 0;
      a[0x14] = 0;
      a[0x15] = 0;
    }
    void* secondBuffer = a[0xA];
    if (secondBuffer) {
      RELEASE(secondBuffer);
      a[0xA] = 0;
      a[0xB] = 0;
      a[0xC] = 0;
    }
    void* firstBuffer = a[0];
    if (firstBuffer) {
      RELEASE(firstBuffer);
      a[0] = 0;
      a[1] = 0;
      a[2] = 0;
    }
  } catch (...) { throw; }
}
