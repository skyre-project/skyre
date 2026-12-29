// name: BSScatterTable::Grow  // src: GUESS (confidence: medium) (doubles capacity from 256 minimum, reinserts entries with collision relocation via hash)
// BSTScatterTable-style hash map grow/rehash into inline entry storage
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" __declspec(dllimport) int* _errno();
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo();

namespace {
struct Entry {
    unsigned key;
    unsigned pad;
    unsigned long long value;
    Entry* next;
};
struct Map {
    unsigned pad0;
    unsigned capacity;
    unsigned freeCount;
    unsigned good;
    Entry* sentinel;
    Entry inl[256];
    Entry* entries;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14080dd40(Map* m /* src: GUESS (medium) */) {
    unsigned oldCap = m->capacity;  // src: GUESS (medium)
    Entry* old = m->entries;  // src: GUESS (medium)
    // Grow to double, starting at 256 when empty.
    unsigned newCap = oldCap ? oldCap * 2 : 0x100;  // src: GUESS (medium)
    m->capacity = newCap;
    m->freeCount = newCap;
    Entry* p = m->inl;  // src: GUESS (medium)
    m->entries = p;
    m->good = newCap;
    if (p && newCap) {
        unsigned n = newCap;  // src: GUESS (high)
        do {
            p->next = 0;
            ++p;
        } while (--n);
    }
    if (old && oldCap) {
        do {
            --oldCap;
            if (old->next) {
                unsigned h;  // src: GUESS (medium)
                BSCRC32_CRC_4Bytes(&h, old->key);
                Entry* e = m->entries;  // src: GUESS (medium)
                if (e) {
                    unsigned mask = m->capacity - 1;  // src: GUESS (medium)
                    Entry* b = &e[h & mask];  // src: GUESS (medium)
                    if (!b->next) {
                        *b = *old;
                        b->next = m->sentinel;
                        m->freeCount--;
                    } else {
                        // Collision: find a free slot to move the occupant into.
                        Entry* f = 0;  // src: GUESS (medium)
                        unsigned fc = m->freeCount;  // src: GUESS (medium)
                        if (fc) {
                            unsigned g = m->good;  // src: GUESS (medium)
                            do {
                                g = (g - 1) & mask;
                                m->good = g;
                                Entry* c = &e[g];  // src: GUESS (medium)
                                f = c->next ? f : c;
                            } while (!f);
                            m->freeCount = fc - 1;
                        }
                        unsigned occupantHash;  // src: GUESS (medium)
                        BSCRC32_CRC_4Bytes(&occupantHash, b->key);
                        Entry* home = &e[occupantHash & (m->capacity - 1)];  // src: GUESS (medium)
                        if (b == home) {
                            if (!f) {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            } else {
                                *f = *old;
                            }
                            f->next = b->next;
                            b->next = f;
                        } else {
                            while (home->next != b) home = home->next;
                            if (!f) {
                                *_errno() = 0x16;
                                _invalid_parameter_noinfo();
                            } else {
                                *f = *b;
                            }
                            home->next = f;
                            *b = *old;
                            b->next = m->sentinel;
                        }
                    }
                }
            }
            ++old;
        } while (oldCap);
    }
}
