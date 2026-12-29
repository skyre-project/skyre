// name: SynchronizedQueue::Reset  // src: GUESS (confidence: medium) (called from SynchronizedQueue destructor; comment says queue-table reset recycling and reconstructin)
// sub_14019e1a0 -- queue-table reset (recycle sub_14019e980, ctor sub_14019a5f0).
#define FN sub_14019e1a0
#define RECYCLE LockFreeQueue_FreeRetiredNodes
#define CTOR sub_14019a5f0
#include "thread_queue_table_reset.h"
