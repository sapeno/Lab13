#include <stdbool.h>

typedef int Set;

Set Set_create();
Set Set_create_fromString(const char * s);

Set Set_add(Set set, int c);

bool Set_in(Set set, int c);

Set Set_intersect(Set set1, Set set2);
Set Set_union(Set set1, Set set2);
Set Set_diff(Set set1, Set set2);

