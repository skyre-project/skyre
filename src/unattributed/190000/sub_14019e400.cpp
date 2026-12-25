// name: SynchronizedQueue<NiPointer<IOTask>>::Reset  // src: GUESS (confidence: low) (macros recycle nodes then re-run the ctor, implying a queue reset; the exact name is a guess)
// sub_14019e400 -- sibling of e1a0 (recycle sub_14019eaa0, ctor sub_14019a6e0).
#define FN sub_14019e400
#define RECYCLE PrunePendingNodeList
#define CTOR SynchronizedPriorityQueue_Init
#include "thread_queue_table_reset.h"
