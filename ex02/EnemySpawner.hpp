class EnemySpawner {
  public:
    EnemySpawner(int maxCount): m_count(maxCount), m_spawned(0) {}
    int spawn();
    int getSpawned();  // should this be const?
  private:
    int m_count;
    int m_spawned;
};