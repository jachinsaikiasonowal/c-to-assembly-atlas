struct Point {
    int x;
    int y;
};

void move_point(struct Point *p, int dx, int dy) {
    p->x += dx;
    p->y += dy;
}
