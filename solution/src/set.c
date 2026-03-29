#include "set.h"
#include <assert.h>
#include <ctype.h>
#include <stdio.h>

Set Set_create() {
    return 0;
}

Set Set_create_fromString(const char * s) {
    Set result = Set_create();
    while (*s != '\0') {
        result = Set_add(result, *s);
        ++s;
    }

    return result;
}

Set Set_add(Set set, int c) {
    c = tolower(c);
    assert((c >= 'a' && c <= 'z'));
    Set cSet = 1 << (c - 'a');

    return Set_union(set, cSet);
}

bool Set_in(Set set, int c) {
    c = tolower(c);
    assert((c >= 'a' && c <= 'z'));
    Set cSet = 1 << (c - 'a');

    return Set_intersect(set, cSet);
}

Set Set_intersect(Set set1, Set set2) {
    return set1 & set2;
}

Set Set_union(Set set1, Set set2) {
    return set1 | set2;
}

Set Set_diff(Set set1, Set set2) {
    return set1 & (~set2);
}