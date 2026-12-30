// name: GAcquireInterface_TryAcquireAll  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.856; declared bool GAcquireInterface_TryAcquireAll(GAcquireInterface * *,unsigned int))
// Calls vfunc+0x10 on each element until one returns false; then either calls vfunc+0x18 on all (returns 1) or vfunc+0x20 on the processed prefix in reverse (returns 0).
extern "C" char sub_140d75df0(void** acquireList /* src: GUESS (high) */, unsigned int acquireCount /* src: GUESS (high) */) {
    unsigned int cnt = 0;
    if (acquireCount) {
        void** p = acquireList;
        do {
            void* o = *p;
            if (!(*(unsigned char (**)(void*))(*(char**)o + 0x10))(o))
                break;
            cnt = cnt + 1;
            ++p;
        } while (cnt < acquireCount);
    }
    if (cnt == acquireCount) {
        if (acquireCount) {
            unsigned int r = acquireCount;
            void** q = acquireList;
            do {
                void* o = *q;
                (*(void (**)(void*))(*(char**)o + 0x18))(o);
                ++q;
                --r;
            } while (r);
        }
        return 1;
    } else {
        if (cnt) {
            void** q = acquireList + cnt;
            do {
                void* o = q[-1];
                --q;
                (*(void (**)(void*))(*(char**)o + 0x20))(o);
                cnt = cnt - 1;
            } while (cnt);
        }
        return 0;
    }
}
